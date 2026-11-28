/*
 * XREFs of ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x18051B1A0
 * Callers:
 *     ??_ECSplashScreenEvents@@GCI@EAAPEAXI@Z @ 0x1801EBB30 (--_ECSplashScreenEvents@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x18051B048 (--1CSplashScreenEvents@@EEAA@XZ.c)
 */

CSplashScreenEvents *__fastcall CSplashScreenEvents::`scalar deleting destructor'(
        CSplashScreenEvents *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CSplashScreenEvents::~CSplashScreenEvents(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
