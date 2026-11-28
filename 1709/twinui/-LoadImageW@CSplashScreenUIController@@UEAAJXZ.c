/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x18040B060
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18040B3EC (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

unsigned int __fastcall CSplashScreenUIController::LoadImageW(CSplashScreenUIController *this)
{
  unsigned int result; // eax

  result = this->_pElement == 0LL ? 0x8000FFFF : 0;
  if ( this->_pElement )
    return CSplashScreenUIController::_LoadImageAsync(this);
  return result;
}
