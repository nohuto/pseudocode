/*
 * XREFs of ?get_IsApplicable@WDIWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801B95E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::WDIWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        bool *a2)
{
  LSTATUS DWORD; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( dword_1803BC820 == 1 )
  {
    *a2 = 0;
  }
  else
  {
    v6 = 0;
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v6);
    v4 = v6;
    if ( DWORD < 0 )
      v4 = 0;
    *a2 = v4 && dword_1803BC820 != 3 && dword_1803BC820;
  }
  return 0LL;
}
