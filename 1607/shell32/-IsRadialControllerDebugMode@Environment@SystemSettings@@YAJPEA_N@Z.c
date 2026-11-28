/*
 * XREFs of ?IsRadialControllerDebugMode@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549970
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsRadialControllerDebugMode(
        SystemSettings::Environment *this,
        bool *a2)
{
  bool v3; // bl
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\InputDial", L"DebugAppSettings", &v5) >= 0 )
    v3 = v5 != 0;
  *(_BYTE *)this = v3;
  return 0LL;
}
