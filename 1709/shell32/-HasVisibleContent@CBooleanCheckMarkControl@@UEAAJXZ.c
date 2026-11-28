/*
 * XREFs of ?HasVisibleContent@CBooleanCheckMarkControl@@UEAAJXZ @ 0x18028F950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CBooleanCheckMarkControl::HasVisibleContent(CBooleanCheckMarkControl *this)
{
  return *((_DWORD *)this + 3) == 0;
}
