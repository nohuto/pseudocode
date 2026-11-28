/*
 * XREFs of ?get_IsEnabled@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x18022F080
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 *a2)
{
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( (unsigned int)(dword_180451B10 - 2) <= 1 )
  {
    v4 = 0;
    *a2 = 1;
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v4) >= 0 && !v4 )
      *a2 = 0;
  }
  return 0LL;
}
