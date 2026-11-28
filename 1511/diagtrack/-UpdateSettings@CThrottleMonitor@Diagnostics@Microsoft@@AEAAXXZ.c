/*
 * XREFs of ?UpdateSettings@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180070CB0
 * Callers:
 *     ?ThrottleMonitorCallBack@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180070290 (-ThrottleMonitorCallBack@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180038C20 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038C20.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::UpdateSettings(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  char Setting; // bl
  char v3; // bl
  _DWORD *v4; // rax
  int v5; // edx
  _DWORD *v6; // rax
  int v7; // edx
  int v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  void *Src[4]; // [rsp+30h] [rbp-30h] BYREF

  v9 = -2LL;
  v8 = 0;
  std::wstring::wstring(Src, (void **)L"PrefilterThreshold");
  Setting = Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)Src, &v8);
  std::wstring::_Tidy(Src, 1, 0LL);
  if ( Setting )
  {
    v4 = (_DWORD *)((char *)this + 64);
    if ( (char *)this + 64 != (char *)this + 5296 )
    {
      v5 = v8;
      do
      {
        v4[640] = v5;
        v4 += 654;
      }
      while ( v4 != (_DWORD *)((char *)this + 5296) );
    }
  }
  v8 = 0;
  std::wstring::wstring(Src, (void **)L"WatchlistThrottleThreshold");
  v3 = Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)Src, &v8);
  std::wstring::_Tidy(Src, 1, 0LL);
  if ( v3 )
  {
    v6 = (_DWORD *)((char *)this + 64);
    if ( (char *)this + 64 != (char *)this + 5296 )
    {
      v7 = v8;
      do
      {
        v6[641] = v7;
        v6 += 654;
      }
      while ( v6 != (_DWORD *)((char *)this + 5296) );
    }
  }
}
