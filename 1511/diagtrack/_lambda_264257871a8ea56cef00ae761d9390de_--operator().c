/*
 * XREFs of _lambda_264257871a8ea56cef00ae761d9390de_::operator() @ 0x18000BF74
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_264257871a8ea56cef00ae761d9390de_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18000C080 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_264257871a8ea56cef00ae761d9390de_@@$0A@@std@@V-.c)
 * Callees:
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000B820 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18000B84C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@@Z @ 0x18000E260 (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveEqualToPredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800263A4 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x1800C5ED4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_264257871a8ea56cef00ae761d9390de_::operator()(_QWORD *a1, unsigned __int16 *a2)
{
  _QWORD *v4; // rbx
  char *v5; // rcx
  __int64 v6; // rbx
  _QWORD *FullFilePath; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  __int16 v18; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-11h] BYREF
  char *v22; // [rsp+90h] [rbp+Fh] BYREF
  char v23; // [rsp+98h] [rbp+17h]
  _BYTE v24[16]; // [rsp+B0h] [rbp+2Fh] BYREF

  v19[1] = -2LL;
  CAutoFindFile::getFileName((__int64)a2, v20);
  std::wstring::erase(v20, v20[2] - 4LL);
  v4 = pv;
  v22 = (char *)pv + 160;
  EnterCriticalSection((LPCRITICAL_SECTION)pv + 4);
  v23 = 1;
  v5 = (char *)(v4 + 59);
  v6 = v4[59];
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::wstring>,0>>::lower_bound(
    v5,
    v19,
    v20);
  LOBYTE(v6) = v19[0] != v6;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v22);
  if ( (_BYTE)v6 )
  {
    FullFilePath = (_QWORD *)CAutoFindFile::getFullFilePath(a2);
    v9 = FullFilePath;
    if ( FullFilePath[3] >= 8uLL )
      v9 = (_QWORD *)*FullFilePath;
    Microsoft::Diagnostics::CScenarioManager::LoadFromFile(*a1, v9, v8, 0LL, a1[1]);
    goto LABEL_5;
  }
  v18 = 46;
  v13 = std::wstring::find(v20, &v18, 0LL, 1LL);
  v14 = v13;
  if ( v13 != -1 )
  {
    std::wstring::substr(v20, v21, 0LL, v13);
    std::wstring::substr(v20, &v22, v14 + 1, -1LL);
    LOBYTE(v15) = 1;
    Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(pv, v21, &v22, v15);
    LOBYTE(v16) = 1;
    std::wstring::_Tidy(&v22, v16, 0LL);
LABEL_5:
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(v21, v10, 0LL);
    goto LABEL_6;
  }
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v17 = CAutoFindFile::getFullFilePath(a2);
    if ( *(_QWORD *)(v17 + 24) >= 8uLL )
      v17 = *(_QWORD *)v17;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, (LPCWSTR)v17);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129FF4, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&v22);
    goto LABEL_5;
  }
LABEL_6:
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v20, v11, 0LL);
  return 1;
}
