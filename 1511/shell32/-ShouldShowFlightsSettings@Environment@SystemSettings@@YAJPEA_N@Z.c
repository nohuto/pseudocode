/*
 * XREFs of ?ShouldShowFlightsSettings@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056F730
 * Callers:
 *     ?IsFlightingInternal@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056ED10 (-IsFlightingInternal@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsFlightsBranchChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056ED90 (-IsFlightsBranchChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsFlightsRiskLevelChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056EE00 (-IsFlightsRiskLevelChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 */

LSTATUS __fastcall SystemSettings::Environment::ShouldShowFlightsSettings(SystemSettings::Environment *this, bool *a2)
{
  LSTATUS result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *(_BYTE *)this = 1;
  result = SHRegGetDWORDW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
             L"ThresholdFlightsDisabled",
             &v4);
  if ( result >= 0 )
  {
    if ( v4 == 1 )
      *(_BYTE *)this = 0;
    return 0;
  }
  if ( result == -2147024894 )
    return 0;
  *(_BYTE *)this = 0;
  return result;
}
