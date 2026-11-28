/*
 * XREFs of ?_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ @ 0x1800C56E8
 * Callers:
 *     ?GetICMMonitorName@CDisplayDataSingleton@@UEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800BD090 (-GetICMMonitorName@CDisplayDataSingleton@@UEAAAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?GetPerUserICMMonitorKeyPath@CDisplayDataSingleton@@UEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800BD130 (-GetPerUserICMMonitorKeyPath@CDisplayDataSingleton@@UEAAAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetSystemWideICMMonitorKeyPath@CDisplayDataSingleton@@UEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800BDC30 (-GetSystemWideICMMonitorKeyPath@CDisplayDataSingleton@@UEAAAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BB0E4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BEAB0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800C675C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?push_back@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@QEAAXAEBUIcmMonitorInfo@CDisplayDataSingleton@@@Z @ 0x1800C76C8 (-push_back@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplay.c)
 *     ?GetICMMonitorName@CDisplayData@@QEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800D90F4 (-GetICMMonitorName@CDisplayData@@QEAA-BV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::_FillIcmMonitorInfoList(CDisplayDataSingleton *this)
{
  char *v2; // rdi
  int i; // esi
  __int64 ICMMonitorName; // rax
  _WORD v5[8]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v6; // [rsp+48h] [rbp-39h]
  __int64 v7; // [rsp+50h] [rbp-31h]
  _WORD v8[8]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v9; // [rsp+68h] [rbp-19h]
  __int64 v10; // [rsp+70h] [rbp-11h]
  _WORD v11[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v12; // [rsp+88h] [rbp+7h]
  __int64 v13; // [rsp+90h] [rbp+Fh]
  _QWORD v14[4]; // [rsp+98h] [rbp+17h] BYREF

  v2 = (char *)this + 352;
  if ( !((*((_QWORD *)this + 45) - *((_QWORD *)this + 44)) / 96LL) )
  {
    for ( i = 0; i < (int)CDisplayDataSingleton::GetViewCount(this); ++i )
    {
      v7 = 7LL;
      v6 = 0LL;
      v5[0] = 0;
      v10 = 7LL;
      v9 = 0LL;
      v8[0] = 0;
      v13 = 7LL;
      v12 = 0LL;
      v11[0] = 0;
      ICMMonitorName = CDisplayData::GetICMMonitorName(*((_QWORD *)this + 31), v14, (unsigned int)i);
      std::wstring::operator=((__int64)v5, ICMMonitorName);
      std::wstring::_Tidy(v14, 1, 0LL);
      std::wstring::assign(v8, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ICM\\ProfileAssociations\\Display\\");
      std::wstring::append(v8, v5, 0LL, -1LL);
      std::wstring::assign(v11, L"SYSTEM\\CurrentControlSet\\Control\\Class\\");
      std::wstring::append(v11, v5, 0LL, -1LL);
      std::vector<CDisplayDataSingleton::IcmMonitorInfo>::push_back(v2, v5);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v5);
    }
  }
}
