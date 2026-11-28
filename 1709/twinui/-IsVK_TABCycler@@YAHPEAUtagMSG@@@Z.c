/*
 * XREFs of ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18047367C
 * Callers:
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x1803665BC (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsVK_TABCycler(tagMSG *pMsg)
{
  unsigned int v1; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( pMsg && pMsg->message == 256 && (pMsg->wParam == 9 || pMsg->wParam == 117) && GetKeyState(17) >= 0 )
  {
    v1 = 1;
    if ( GetKeyState(16) < 0 )
      v1 = -1;
    Parent = GetParent(pMsg->hwnd);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
  }
  return v1;
}
