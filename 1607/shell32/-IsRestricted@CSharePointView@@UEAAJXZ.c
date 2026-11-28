/*
 * XREFs of ?IsRestricted@CSharePointView@@UEAAJXZ @ 0x18045C1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSharePointView::IsRestricted(CSharePointView *this)
{
  return *((_DWORD *)this + 438) == 0;
}
