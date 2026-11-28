/*
 * XREFs of ?HasVisibleContent@CBooleanCheckMarkControl@@UEAAJXZ @ 0x180329510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CBooleanCheckMarkControl::HasVisibleContent(CBooleanCheckMarkControl *this)
{
  return *((_DWORD *)this + 3) == 0;
}
