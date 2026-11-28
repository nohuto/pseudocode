/*
 * XREFs of ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z @ 0x1800A6ACC
 * Callers:
 *     UtcApi_GetCustomTraceList @ 0x18013DB80 (UtcApi_GetCustomTraceList.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000726C (IsSHGetKnownFolderPathPresent.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180007904 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_72f2351989b885338486cfa933899df0_::operator() @ 0x1800A27E4 (_lambda_72f2351989b885338486cfa933899df0_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned __int16 ***a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  void *v8; // rdi
  DWORD LastError; // ebx
  HRESULT v10; // eax
  char *v11; // rax
  __int64 v12; // rax
  const WCHAR *p_pwsz; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const WCHAR *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  size_t v20; // rbx
  unsigned __int16 **v21; // rax
  int v22; // edi
  const void **i; // rbx
  const void **v24; // r14
  size_t v25; // rsi
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rcx
  const void *v28; // rdx
  unsigned __int16 **v30; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pulDeviceFamily; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h]
  _Mtx_t v34; // [rsp+58h] [rbp-A8h] BYREF
  char v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  LPVOID pv[2]; // [rsp+70h] [rbp-90h] BYREF
  char v38; // [rsp+80h] [rbp-80h]
  __int128 pwsz; // [rsp+90h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-60h]
  _BYTE v41[32]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD pData[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v43[24]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v44; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v36 = -2LL;
  pv[0] = (LPVOID)60000;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v34,
    (__int64)this + 320,
    pv);
  if ( v35 )
  {
    if ( !a2 || !a3 )
    {
      v5 = -2147024809;
      v6 = 2010LL;
      goto LABEL_46;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz) = 0;
    pulDeviceFamily = 14;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    if ( pulDeviceFamily == 3 || pulDeviceFamily == 6 )
    {
      std::wstring::assign((char *)&pwsz, L"%DiagtrackStorageRoot%\\CustomTraceProfiles", 0x2AuLL);
    }
    else
    {
      if ( pulDeviceFamily != 4 && pulDeviceFamily != 10 )
      {
        v5 = -2017128388;
        v7 = 2041LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)v5);
LABEL_44:
        std::wstring::_Tidy_deallocate((__int64)&pwsz);
        goto LABEL_47;
      }
      pv[0] = 0LL;
      if ( IsSHGetKnownFolderPathPresent() )
      {
        v8 = pv[0];
        if ( pv[0] )
        {
          LastError = GetLastError();
          CoTaskMemFree(v8);
          SetLastError(LastError);
        }
        pv[0] = 0LL;
        v10 = SHGetKnownFolderPath(&FOLDERID_PublicDocuments, 0x8000u, 0LL, (PWSTR *)pv);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2027LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v10);
      }
      if ( pv[0] )
      {
        v11 = std::wstring::wstring((char *)pData, (_WORD *)pv[0]);
        v12 = std::operator+<unsigned short>((__int64)v41, (const void **)v11, L"\\FeedbackHub\\CustomTraceProfiles");
        std::wstring::operator=(&pwsz, v12);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)pData);
      }
      else
      {
        std::wstring::assign((char *)&pwsz, L"%Public%\\documents\\FeedbackHub\\CustomTraceProfiles", 0x32uLL);
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&pwsz, 0LL);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      p_pwsz = (const WCHAR *)&pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_pwsz = (const WCHAR *)pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, p_pwsz);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E3562, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v16 = (const WCHAR *)&pwsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      v16 = (const WCHAR *)pwsz;
    if ( GetFileAttributesW(v16) == -1 )
    {
      v5 = -2147024809;
      v7 = 2056LL;
      goto LABEL_30;
    }
    v30 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    std::wstring::wstring((char *)pv, L"*.wprp");
    pData[0] = off_1801B39C8;
    pData[1] = &v32;
    v44 = pData;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)&pwsz, (__int64)pv, (__int64)pData);
    std::wstring::_Tidy_deallocate((__int64)pv);
    v17 = *((_QWORD *)&v32 + 1);
    v18 = v32;
    v19 = (__int64)(*((_QWORD *)&v32 + 1) - v32) >> 5;
    if ( v19 )
    {
      v20 = 8 * v19;
      v21 = (unsigned __int16 **)operator new[](8 * v19, (const struct std::nothrow_t *)&std::nothrow);
      v30 = v21;
      if ( !v21 )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8007000ELL);
LABEL_43:
        std::vector<std::wstring>::_Tidy((__int64)&v32);
        goto LABEL_44;
      }
      memset(v21, 0, v20);
      pv[0] = &v32;
      pv[1] = &v30;
      v38 = 1;
      v22 = 0;
      v24 = (const void **)*((_QWORD *)&v32 + 1);
      for ( i = (const void **)v32; i != v24; i += 4 )
      {
        v25 = 2LL * (_QWORD)i[2] + 2;
        v26 = (unsigned __int16 *)operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
        v30[v22] = v26;
        v27 = v30[v22];
        if ( !v27 )
        {
          v5 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x8007000ELL);
          v38 = 0;
          lambda_72f2351989b885338486cfa933899df0_::operator()((void ***)pv);
          goto LABEL_43;
        }
        v28 = i;
        if ( (unsigned __int64)i[3] >= 8 )
          v28 = *i;
        memcpy_0(v27, v28, v25);
        ++v22;
      }
      v17 = *((_QWORD *)&v32 + 1);
      v18 = v32;
    }
    *a2 = v30;
    v30 = 0LL;
    *a3 = (v17 - v18) >> 5;
    v5 = 0;
    goto LABEL_43;
  }
  v5 = -2017128405;
  v6 = 2005LL;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v5);
LABEL_47:
  if ( v35 )
    std::recursive_timed_mutex::unlock(v34);
  return v5;
}
