/*
 * XREFs of ?SetFocus@CAppControlHost@@UEAAJXZ @ 0x1800F55A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetFocus(CAppControlHost *this)
{
  DirectUI::Element::SetKeyFocus((CAppControlHost *)((char *)this - 312));
  return 0LL;
}
