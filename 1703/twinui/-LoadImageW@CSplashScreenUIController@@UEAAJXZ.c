/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1804477B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180447ABC (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

unsigned int __fastcall CSplashScreenUIController::LoadImageW(CSplashScreenUIController *this)
{
  unsigned int result; // eax

  result = this->_pElement == 0LL ? 0x8000FFFF : 0;
  if ( this->_pElement )
    return CSplashScreenUIController::_LoadImageAsync(this);
  return result;
}
