/*
 * XREFs of ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x18002C840
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x18002C340 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::SetImageSize(CSplashScreenUIController *a1, int a2)
{
  *((_DWORD *)a1 + 18) = a2;
  return CSplashScreenUIController::_UpdateImage(a1);
}
