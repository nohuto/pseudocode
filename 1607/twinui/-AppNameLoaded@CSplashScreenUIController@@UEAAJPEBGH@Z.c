/*
 * XREFs of ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x18002C870
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18002CEA4 (ShellConstructMessageStringW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::AppNameLoaded(CSplashScreenUIController *this, const WCHAR *a2, int a3)
{
  unsigned __int16 *v6; // rdi

  if ( *((_QWORD *)this + 8) )
  {
    v6 = (unsigned __int16 *)ShellConstructMessageStringW(g_hInstance, 9002LL, a2);
    LocalFree(0LL);
    if ( v6 )
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 8), v6);
    LocalFree(v6);
  }
  if ( a3 )
    SetWindowTextW(*((HWND *)this + 7), a2);
  return 0LL;
}
