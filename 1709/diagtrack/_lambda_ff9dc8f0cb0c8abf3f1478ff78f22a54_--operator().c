/*
 * XREFs of _lambda_ff9dc8f0cb0c8abf3f1478ff78f22a54_::operator() @ 0x1800C26D4
 * Callers:
 *     std::_Func_impl__lambda_ff9dc8f0cb0c8abf3f1478ff78f22a54__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800CDE50 (std--_Func_impl__lambda_ff9dc8f0cb0c8abf3f1478ff78f22a54__std--allocator_int__bool__ea_1800CDE50.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800844E8 (-IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trait.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18008F138 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregis.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180090B9C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x1800C6560 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4Scenario.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_ff9dc8f0cb0c8abf3f1478ff78f22a54_::operator()(__int64 a1, __int64 a2)
{
  LPCWSTR *v4; // rcx
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _QWORD *FullFilePath; // rax
  __int64 v9; // r8
  _QWORD *v10; // rdx
  LPCWSTR *v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  LPCWSTR *v17; // rdx
  unsigned __int64 v18; // rbx
  LPCWSTR *v19; // rax
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *p_pData; // rdx
  _OWORD *v22; // rax
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v27; // [rsp+50h] [rbp-31h]
  unsigned __int64 v28; // [rsp+58h] [rbp-29h]
  __int128 pData; // [rsp+60h] [rbp-21h] BYREF
  __m128i si128; // [rsp+70h] [rbp-11h]
  char v31[16]; // [rsp+80h] [rbp-1h] BYREF
  char v32[16]; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v33; // [rsp+A0h] [rbp+1Fh]
  char v34[16]; // [rsp+B0h] [rbp+2Fh] BYREF

  std::wstring::wstring((char *)pwsz, (_WORD *)(a2 + 120));
  std::wstring::erase(pwsz, v27 - 4);
  if ( (**(_BYTE **)a1 & 0x10) != 0 )
    goto LABEL_49;
  v4 = pwsz;
  if ( v28 >= 8 )
    v4 = (LPCWSTR *)pwsz[0];
  if ( !_o__wcsicmp((const wchar_t *)v4, L"windows.uif_ondemand") )
  {
LABEL_49:
    if ( Microsoft::Diagnostics::SettingsManager::IsEndpointActive((__int64)xmmword_18026EA80, (__int64)pwsz) )
    {
      FullFilePath = AutoFindFile::getFullFilePath(a2, &pData);
      v10 = FullFilePath;
      if ( FullFilePath[3] >= 8uLL )
        v10 = (_QWORD *)*FullFilePath;
      Microsoft::Diagnostics::ScenarioManager::LoadFromFile(*(_QWORD *)(a1 + 8), v10, v9, 0LL, *(_QWORD *)(a1 + 16), 0);
    }
    else
    {
      v11 = pwsz;
      if ( v28 >= 8 )
        v11 = (LPCWSTR *)pwsz[0];
      v12 = -1LL;
      if ( !v27 )
        goto LABEL_23;
      v13 = v27;
      v14 = (char *)v11;
      while ( *(_WORD *)v14 != 46 )
      {
        v14 += 2;
        if ( !--v13 )
        {
          v14 = 0LL;
          break;
        }
      }
      if ( v14 )
        v15 = (v14 - (char *)v11) >> 1;
      else
LABEL_23:
        v15 = -1LL;
      if ( v15 == -1LL )
      {
        if ( hProvider <= 2u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
          goto LABEL_46;
        v22 = AutoFindFile::getFullFilePath(a2, &pData);
        if ( *((_QWORD *)v22 + 3) >= 8uLL )
          v22 = *(_OWORD **)v22;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, (LPCWSTR)v22);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E582C, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
      }
      else
      {
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(pData) = 0;
        v16 = v15;
        if ( v27 < v15 )
          v16 = v27;
        v17 = pwsz;
        if ( v28 >= 8 )
          v17 = (LPCWSTR *)pwsz[0];
        std::wstring::assign((char *)&pData, v17, v16);
        v18 = v15 + 1;
        v33 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v32 = 0;
        if ( v27 < v18 )
        {
          std::_Xout_of_range("invalid string position");
          __debugbreak();
        }
        if ( v27 - v18 != -1LL )
          v12 = v27 - v18;
        v19 = pwsz;
        if ( v28 >= 8 )
          v19 = (LPCWSTR *)pwsz[0];
        std::wstring::assign(v32, (char *)v19 + 2 * v18, v12);
        v20 = (const unsigned __int16 *)v32;
        if ( v33.m128i_i64[1] >= 8uLL )
          v20 = *(const unsigned __int16 **)v32;
        p_pData = (const unsigned __int16 *)&pData;
        if ( si128.m128i_i64[1] >= 8uLL )
          p_pData = (const unsigned __int16 *)pData;
        Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
          (__int64)xmmword_18026EA80,
          p_pData,
          v20,
          1,
          9u);
        std::wstring::_Tidy_deallocate((__int64)v32);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)&pData);
    goto LABEL_46;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4008uLL) )
  {
    v5 = (const WCHAR *)pwsz;
    if ( v28 >= 8 )
      v5 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E57D5, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
LABEL_46:
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return 1;
}
