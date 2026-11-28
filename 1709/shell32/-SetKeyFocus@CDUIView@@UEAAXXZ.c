/*
 * XREFs of ?SetKeyFocus@CDUIView@@UEAAXXZ @ 0x18001B010
 * Callers:
 *     ?OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z @ 0x1800677D0 (-OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::SetKeyFocus(CDUIView *this)
{
  HWND Focus; // rbx
  HWND HWND; // rax

  Focus = GetFocus();
  HWND = DirectUI::HWNDHost::GetHWND(this);
  if ( (unsigned int)SHIsChildOrSelf(HWND, Focus) )
    DirectUI::HWNDHost::SetKeyFocus(this);
}
