/*
 * XREFs of ?GetNativeWindow@CImmersiveApp@@UEBAPEAUHWND__@@XZ @ 0x180097190
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 */

HWND __fastcall CImmersiveApp::GetNativeWindow(CImmersiveApp *this)
{
  HWND result; // rax
  CTaskWindow *v2; // rcx
  __int64 (*v3)(void); // rax

  result = 0LL;
  if ( (*((_BYTE *)this + 384) & 1) != 0 && *((_QWORD *)this + 34) )
  {
    v2 = (CTaskWindow *)**((_QWORD **)this + 33);
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 32LL);
    if ( (char *)v3 == (char *)CTaskWindow::GetNativeWindow )
      return CTaskWindow::GetNativeWindow(v2);
    else
      return (HWND)v3();
  }
  return result;
}
