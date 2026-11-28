/*
 * XREFs of ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x180447E0C
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x1804472A0 (-AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1804AC244 (ShellConstructMessageStringW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::_SetAccessibleName(
        CSplashScreenUIController *this,
        const wchar_t *pszAppName)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rdi

  v3 = this->_pElement == 0LL ? 0x8000FFFF : 0;
  if ( this->_pElement )
  {
    v4 = ShellConstructMessageStringW(g_hInstance, (const wchar_t *)0x232A, pszAppName);
    LocalFree(0LL);
    if ( v4 )
      v3 = DirectUI::Element::SetAccName(this->_pElement, v4);
    else
      v3 = -2147467259;
    LocalFree(v4);
  }
  return v3;
}
