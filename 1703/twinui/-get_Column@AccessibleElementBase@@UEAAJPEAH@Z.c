/*
 * XREFs of ?get_Column@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803362B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_Column(AccessibleElementBase *this, int *pRetVal)
{
  return AccessibleElementBase::_GetGridItemCoordinates((AccessibleElementBase *)((char *)this - 72), 0LL, pRetVal);
}
