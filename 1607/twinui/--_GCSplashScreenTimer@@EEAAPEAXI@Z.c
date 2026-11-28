/*
 * XREFs of ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x18002BF20
 * Callers:
 *     ??_ECSplashScreenTimer@@GBA@EAAPEAXI@Z @ 0x1801EBBE0 (--_ECSplashScreenTimer@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x18002BF58 (--1CSplashScreenTimer@@EEAA@XZ.c)
 */

CSplashScreenTimer *__fastcall CSplashScreenTimer::`scalar deleting destructor'(CSplashScreenTimer *this, char a2)
{
  CSplashScreenTimer::~CSplashScreenTimer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
