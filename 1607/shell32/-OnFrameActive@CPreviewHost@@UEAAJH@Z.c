/*
 * XREFs of ?OnFrameActive@CPreviewHost@@UEAAJH@Z @ 0x180051500
 * Callers:
 *     ?OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z @ 0x180118320 (-OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewHost::OnFrameActive(CPreviewHost *this, int a2)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 7);
  if ( v2 )
  {
    if ( a2 )
      KillTimer(v2, 1uLL);
    else
      SetTimer(v2, 1uLL, 0x493E0u, 0LL);
  }
  return 0LL;
}
