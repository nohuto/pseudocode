/*
 * XREFs of ?TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z @ 0x180193620
 * Callers:
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18019365C (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::TranslateAcceleratorSB(CDesktopBrowser *this, struct tagMSG *a2)
{
  unsigned int v3; // r8d
  HACCEL v4; // rdx

  v3 = 1;
  v4 = (HACCEL)*((_QWORD *)this + 24);
  if ( v4 )
    return TranslateAcceleratorW(*((HWND *)this + 17), v4, a2) == 0;
  return v3;
}
