/*
 * XREFs of ?ShouldShowFlightSettingsV2Controls@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026960
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::ShouldShowFlightSettingsV2Controls(
        SystemSettings::Environment *this,
        bool *a2)
{
  int DWORD; // eax
  char v4; // dl
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\WindowsSelfhost\\OneSettings",
            L"FlightSettingsVersion",
            &v6);
  v4 = 0;
  if ( DWORD < 0 || v6 == 2 || v6 - 1 > 1 )
    v4 = 1;
  *(_BYTE *)this = v4;
  return 0LL;
}
