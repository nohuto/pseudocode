/*
 * XREFs of ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180471E5C
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802B8A3C (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802B9560 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeSyncDestroyElement(DirectUI::Element **ppElement)
{
  DirectUI::Element *v2; // rcx

  v2 = *ppElement;
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0);
    *ppElement = 0LL;
  }
}
