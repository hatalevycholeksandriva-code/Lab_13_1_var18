#include "dod.h"
#include "var.h"

using namespace nsVar;

void nsDod::dod()
{
    n++;
    a *= -(x - 1) * n / (n + 1.0);
}
