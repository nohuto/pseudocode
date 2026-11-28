/*
 * XREFs of ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18046D00C
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18046D300 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 CImmersiveColor::GetColor()
{
  __int64 v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  GetUserColorPreference(&v1, 0LL);
  return GetColorFromPreference(&v1, 10LL, 0LL);
}
