/*
 * XREFs of ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18014AD08
 * Callers:
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180062180 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18014ABC0 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x180257590 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     ?UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z @ 0x1802E7950 (-UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z @ 0x180426670 (-OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x180435A00 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x18045C880 (-TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsVK_TABCycler(struct tagMSG *a1)
{
  unsigned int v1; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( a1 && a1->message == 256 && (a1->wParam == 9 || a1->wParam == 117) && GetKeyState(17) >= 0 )
  {
    v1 = 1;
    if ( GetKeyState(16) < 0 )
      v1 = -1;
    Parent = GetParent(a1->hwnd);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
  }
  return v1;
}
