/*
 * XREFs of ?IsRestricted@CSharePointView@@UEAAJXZ @ 0x180450B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSharePointView::IsRestricted(CSharePointView *this)
{
  return *((_DWORD *)this + 438) == 0;
}
