/*
 * XREFs of ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAA_NXZ @ 0x1801B71D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::ContinuumSetting::PinMode::GetValue(SystemSettings::ContinuumSetting::PinMode *this)
{
  bool v1; // bl
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v4 = 0;
  if ( *((_BYTE *)this + 248) )
  {
    v1 = 1;
  }
  else if ( SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\MiracastReceiver",
              (const WCHAR *)L"Primary Authorization Method",
              &v4) >= 0 )
  {
    v1 = v4 == 3;
  }
  *((_BYTE *)this + 249) = v1;
  return v1;
}
