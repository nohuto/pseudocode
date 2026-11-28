/*
 * XREFs of ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x18040AB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x18040B6FC (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::AppNameLoaded(
        CSplashScreenUIController *this,
        const wchar_t *pszAppName,
        int fSetWindowTitle)
{
  CSplashScreenUIController::_SetAccessibleName(this, pszAppName);
  if ( fSetWindowTitle )
    SetWindowTextW(this->_hwndHost, pszAppName);
  return 0LL;
}
