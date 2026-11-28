/*
 * XREFs of _lambda_8224296c2b9b85afebeb5af067d5443f_::operator() @ 0x18010A89C
 * Callers:
 *     std::_Func_impl__lambda_8224296c2b9b85afebeb5af067d5443f__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F440 (std--_Func_impl__lambda_8224296c2b9b85afebeb5af067d5443f__std--allocator_int__bool__ea_18010F440.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D9A4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B810 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F9990 (-IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trai.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x18010C28C (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_8224296c2b9b85afebeb5af067d5443f_::operator()(_QWORD *a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v5; // r8
  _QWORD *v6; // rdx
  const void **v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdi
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // rdx
  const WCHAR *v13; // rax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const void *v17[2]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-11h]
  unsigned __int64 v19; // [rsp+58h] [rbp-9h]
  _QWORD v20[4]; // [rsp+60h] [rbp-1h] BYREF
  _QWORD pData[4]; // [rsp+80h] [rbp+1Fh] BYREF
  _BYTE v22[16]; // [rsp+A0h] [rbp+3Fh] BYREF

  CAutoFindFile::getFileName(a2, v17);
  std::wstring::erase(v17, v18 - 4);
  if ( Microsoft::Diagnostics::CSettingsManager::IsEndpointActive((__int64)xmmword_18024C4B0, v17) )
  {
    FullFilePath = CAutoFindFile::getFullFilePath(a2, v20);
    v6 = FullFilePath;
    if ( FullFilePath[3] >= 8uLL )
      v6 = (_QWORD *)*FullFilePath;
    Microsoft::Diagnostics::CScenarioManager::LoadFromFile(*a1, v6, v5, 0LL, a1[1], 0, -2LL);
LABEL_18:
    std::wstring::_Tidy_deallocate_only((__int64)v20);
    goto LABEL_19;
  }
  v7 = v17;
  if ( v19 >= 8 )
    v7 = (const void **)v17[0];
  v8 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>((__int64)v7, v18, 0LL, 46);
  v10 = v8;
  if ( v8 != -1LL )
  {
    std::wstring::substr(v17, v20, v9, v8);
    std::wstring::substr(v17, pData, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v11 = (const unsigned __int16 *)pData;
    if ( pData[3] >= 8uLL )
      v11 = (const unsigned __int16 *)pData[0];
    v12 = (const unsigned __int16 *)v20;
    if ( v20[3] >= 8uLL )
      v12 = (const unsigned __int16 *)v20[0];
    Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint((__int64)xmmword_18024C4B0, v12, v11, 1, 9);
    std::wstring::_Tidy_deallocate_only((__int64)pData);
    goto LABEL_18;
  }
  if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v13 = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v20);
    if ( *((_QWORD *)v13 + 3) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v13);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF007, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    goto LABEL_18;
  }
LABEL_19:
  std::wstring::_Tidy_deallocate_only((__int64)v17);
  return 1;
}
