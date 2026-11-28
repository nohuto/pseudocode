/*
 * XREFs of ?GetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAA_NXZ @ 0x1801B7230
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::ContinuumSetting::PowerMode::GetValue(
        SystemSettings::ContinuumSetting::PowerMode *this)
{
  bool v2; // sf
  bool result; // al
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v2 = SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\MiracastReceiver",
         (const WCHAR *)L"EnabledOnACOnly",
         &v4) < 0;
  result = 1;
  if ( !v2 )
    result = v4 == 1;
  *((_BYTE *)this + 248) = result;
  return result;
}
