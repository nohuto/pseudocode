/*
 * XREFs of ?get_Row@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1804356C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_Row(AccessibleElementBase *this, int *a2)
{
  return AccessibleElementBase::_GetGridItemCoordinates((AccessibleElementBase *)((char *)this - 72), a2, 0LL);
}
