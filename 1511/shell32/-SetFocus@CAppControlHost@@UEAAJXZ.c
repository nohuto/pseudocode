/*
 * XREFs of ?SetFocus@CAppControlHost@@UEAAJXZ @ 0x18013E640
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
