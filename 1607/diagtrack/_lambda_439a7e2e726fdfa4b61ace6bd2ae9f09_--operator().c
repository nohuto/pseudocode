/*
 * XREFs of _lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_::operator() @ 0x1800B89AC
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BCE10 (-_Do_call@-$_Func_impl@V_lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x180034378 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819C8 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AD1A8 (-IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trai.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@_N@Z @ 0x1800BA4F0 (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_::operator()(_QWORD *a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v5; // r8
  _QWORD *v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  _QWORD v15[2]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD pData[4]; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v19[16]; // [rsp+A8h] [rbp+37h] BYREF

  v15[1] = -2LL;
  CAutoFindFile::getFileName(a2, (char *)v17);
  std::wstring::erase(v17, v17[2] - 4LL);
  if ( Microsoft::Diagnostics::CSettingsManager::IsEndpointActive((__int64)xmmword_1801CEF90, v17) )
  {
    FullFilePath = CAutoFindFile::getFullFilePath(a2, v16);
    v6 = FullFilePath;
    if ( FullFilePath[3] >= 8uLL )
      v6 = (_QWORD *)*FullFilePath;
    Microsoft::Diagnostics::CScenarioManager::LoadFromFile(*a1, v6, v5, 0LL, a1[1], 0, v15[0]);
LABEL_17:
    std::wstring::_Tidy(v16, 1, 0LL);
    goto LABEL_18;
  }
  LOWORD(v15[0]) = 46;
  v7 = std::wstring::find((char *)v17, v15, 0LL, 1uLL);
  v8 = v7;
  if ( v7 != -1LL )
  {
    std::wstring::substr(v17, (__int64)v16, 0LL, v7);
    std::wstring::substr(v17, (__int64)pData, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = (const unsigned __int16 *)pData;
    if ( pData[3] >= 8uLL )
      v9 = (const unsigned __int16 *)pData[0];
    v10 = (const unsigned __int16 *)v16;
    if ( v16[3] >= 8uLL )
      v10 = (const unsigned __int16 *)v16[0];
    Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint((__int64)xmmword_1801CEF90, v10, v9, 1, 9);
    std::wstring::_Tidy(pData, 1, 0LL);
    goto LABEL_17;
  }
  if ( (unsigned int)hProvider > 2 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v11 = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v16);
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v11);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F1A2, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    goto LABEL_17;
  }
LABEL_18:
  std::wstring::_Tidy(v17, 1, 0LL);
  return 1;
}
