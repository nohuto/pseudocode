/*
 * XREFs of ?IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ @ 0x18008270C
 * Callers:
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180082624 (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall FullScreenPositionerHelpers::IsForcedFullScreenCompatModeEnabled()
{
  TRIBIT v0; // ecx
  __int64 result; // rax
  int enabled; // [rsp+40h] [rbp+8h] BYREF

  v0 = isForcedFullScreenCompatModeEnabled;
  if ( isForcedFullScreenCompatModeEnabled )
    return v0 == TRIBIT_TRUE;
  if ( SHRegGetBOOLWithREGSAM(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FullScreen",
         L"IsForcedCompatModeEnabled",
         0,
         &enabled) < 0 )
  {
    v0 = isForcedFullScreenCompatModeEnabled;
    return v0 == TRIBIT_TRUE;
  }
  if ( !enabled )
  {
    v0 = TRIBIT_FALSE;
    isForcedFullScreenCompatModeEnabled = TRIBIT_FALSE;
    return v0 == TRIBIT_TRUE;
  }
  result = 1LL;
  isForcedFullScreenCompatModeEnabled = TRIBIT_TRUE;
  return result;
}
