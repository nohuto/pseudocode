/*
 * XREFs of ?IsDataSenseEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18053E830
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDataSenseEnabled(SystemSettings::Environment *this, bool *a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  v4 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\DataSense", L"IsDataSenseEnabled", &v4) >= 0 )
    *(_BYTE *)this = v4 != 0;
  return 0LL;
}
