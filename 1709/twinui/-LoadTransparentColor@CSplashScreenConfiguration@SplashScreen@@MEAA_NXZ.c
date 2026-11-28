/*
 * XREFs of ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ @ 0x18049B9A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     IsGetColorFromPreferencePresent @ 0x1800F4140 (IsGetColorFromPreferencePresent.c)
 */

char __fastcall SplashScreen::CSplashScreenConfiguration::LoadTransparentColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  char v2; // bl
  IMMERSIVE_COLOR_PREFERENCE icp; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  v2 = 0;
  if ( IsGetColorFromPreferencePresent() )
  {
    if ( IsGetColorFromPreferencePresent() )
    {
      icp = 0LL;
      v5 = 0;
      if ( (int)GetUserColorPreference(&icp, 0LL) >= 0 )
      {
        v2 = 1;
        this->_backgroundColor = GetColorFromPreference(&icp, 4LL, 0LL, 1LL) | 0xFF000000;
      }
    }
  }
  return v2;
}
