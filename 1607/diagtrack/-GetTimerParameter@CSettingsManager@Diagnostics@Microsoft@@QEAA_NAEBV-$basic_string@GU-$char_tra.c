/*
 * XREFs of ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180034CE0
 * Callers:
 *     ?GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800337D0 (-GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSet.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800338A4 (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettin.c)
 *     ?GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x180033978 (-GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndp.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x180036A6C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180035C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180035C70.c)
 *     ??RCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180037A78 (--RCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 *v11; // rbx
  __int64 *v12; // rdi
  _QWORD *v13; // rcx
  unsigned __int8 v14; // bl
  int v15; // eax
  _QWORD *v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-61h] BYREF
  int v19; // [rsp+30h] [rbp-59h]
  wchar_t v20; // [rsp+34h] [rbp-55h]
  __int16 v21; // [rsp+36h] [rbp-53h]
  __int64 v22; // [rsp+38h] [rbp-51h]
  __int64 v23; // [rsp+40h] [rbp-49h]
  _QWORD v24[3]; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-29h]
  _QWORD v26[3]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v27[4]; // [rsp+88h] [rbp-1h] BYREF

  v23 = 7LL;
  v18 = *(_QWORD *)L"Timers.";
  v19 = *(_DWORD *)L"rs.";
  v20 = aTimers[6];
  v22 = 7LL;
  v21 = 0;
  v7 = (_QWORD *)std::operator+<unsigned short>(v27, &v18, a2);
  v8 = std::operator+<unsigned short>((__int64)v24, v7, (char *)L".");
  std::operator+<unsigned short>(v26, v8, a3);
  std::wstring::_Tidy(v24, 1, 0LL);
  std::wstring::_Tidy(v27, 1, 0LL);
  std::wstring::_Tidy(&v18, 1, 0LL);
  v25 = 7LL;
  v24[2] = 0LL;
  LOWORD(v24[0]) = 0;
  v18 = a1 + 200;
  v9 = _Mtx_lock((_Mtx_t)(a1 + 200));
  if ( v9 )
    std::_Throw_C_error(v9);
  LOBYTE(v19) = 1;
  v11 = *(__int64 **)(a1 + 24);
  v12 = (__int64 *)v11[1];
  while ( !*((_BYTE *)v12 + 25) )
  {
    v13 = v12 + 4;
    if ( (unsigned __int64)v12[7] >= 8 )
      v13 = (_QWORD *)*v13;
    if ( (int)_o__wcsicmp(v13) >= 0 )
    {
      v11 = v12;
      v12 = (__int64 *)*v12;
    }
    else
    {
      v12 = (__int64 *)v12[2];
    }
  }
  if ( v11 == *(__int64 **)(a1 + 24)
    || (unsigned __int8)Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate::operator()(v10, v26, v11 + 4) )
  {
    v11 = *(__int64 **)(a1 + 24);
  }
  if ( v11 == *(__int64 **)(a1 + 24) )
  {
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v18);
    std::wstring::_Tidy(v24, 1, 0LL);
    v14 = 0;
  }
  else
  {
    std::wstring::operator=((__int64)v24, (__int64)(v11 + 8));
    v15 = _Mtx_unlock((_Mtx_t)(a1 + 200));
    if ( v15 )
      std::_Throw_C_error(v15);
    v16 = v24;
    if ( v25 >= 8 )
      v16 = (_QWORD *)v24[0];
    *a4 = _o__wcstoui64(v16, 0LL, 0LL);
    std::wstring::_Tidy(v24, 1, 0LL);
    v14 = 1;
  }
  std::wstring::_Tidy(v26, 1, 0LL);
  return v14;
}
