/*
 * XREFs of _DisableIndependentStartTiles @ 0x1800F84F4
 * Callers:
 *     ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1800F838C (-GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z.c)
 * Callees:
 *     _EnableTestHooks @ 0x1800F8644 (_EnableTestHooks.c)
 */

char __fastcall DisableIndependentStartTiles(bool fUpdateCachedValue)
{
  TRIBIT v1; // eax
  char v2; // bl
  unsigned int dwValue; // [rsp+50h] [rbp+8h] BYREF
  unsigned int cbValue; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(dwValue) = fUpdateCachedValue;
  v1 = s_tbDisableIndependentStartTiles;
  v2 = 1;
  if ( s_tbDisableIndependentStartTiles == TRIBIT_UNDEFINED )
  {
    dwValue = 0;
    if ( EnableTestHooks() )
    {
      cbValue = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
        L"DisableIndependentStartTiles",
        0x10u,
        0LL,
        &dwValue,
        &cbValue);
    }
    if ( dwValue == 1 )
    {
      s_tbDisableIndependentStartTiles = TRIBIT_TRUE;
      return v2;
    }
    v1 = TRIBIT_FALSE;
    s_tbDisableIndependentStartTiles = TRIBIT_FALSE;
  }
  if ( v1 != TRIBIT_TRUE )
    return 0;
  return v2;
}
