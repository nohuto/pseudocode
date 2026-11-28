/*
 * XREFs of ?get_Row@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180336660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_Row(AccessibleElementBase *this, int *pRetVal)
{
  return AccessibleElementBase::_GetGridItemCoordinates((AccessibleElementBase *)((char *)this - 72), pRetVal, 0LL);
}
