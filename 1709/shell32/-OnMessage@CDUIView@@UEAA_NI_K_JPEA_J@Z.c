/*
 * XREFs of ?OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z @ 0x1800677D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetKeyFocus@CDUIView@@UEAAXXZ @ 0x18001B010 (-SetKeyFocus@CDUIView@@UEAAXXZ.c)
 */

bool __fastcall CDUIView::OnMessage(CDUIView *this, unsigned int a2, unsigned __int64 a3, __int64 a4, __int64 *a5)
{
  if ( a2 == 78 && *(_DWORD *)(a4 + 16) == -7 )
    CDUIView::SetKeyFocus(this);
  return DirectUI::HWNDHost::OnMessage(this, a2, a3, a4, a5);
}
