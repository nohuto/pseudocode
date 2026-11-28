/*
 * XREFs of ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C6A8
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016BE30 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180042054 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     _lambda_679ff5d32c829e83e69c39b745261731_::operator() @ 0x18016B1C4 (_lambda_679ff5d32c829e83e69c39b745261731_--operator().c)
 *     _lambda_c3da453ca9436e5232cab0f8a0e2a64f_::operator() @ 0x18016B26C (_lambda_c3da453ca9436e5232cab0f8a0e2a64f_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rdx
  _QWORD *v4; // r14
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  const WCHAR *v8; // rcx
  _QWORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  int LastError; // edi
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  const GUID *v17; // r8
  char v18; // di
  const GUID *v19; // r9
  const struct _TlgProvider_t *v20; // rcx
  const struct _TlgProvider_t *v21; // rcx
  int v22; // eax
  const WCHAR *v23; // rcx
  const char *v24; // r9
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  _QWORD *v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  int v38; // [rsp+38h] [rbp-D0h] BYREF
  int v39; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v40; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B8h] BYREF
  LPCSTR psz; // [rsp+58h] [rbp-B0h] BYREF
  LPCSTR psz_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+70h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-90h]
  LPCWSTR pszPath[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v48; // [rsp+98h] [rbp-70h]
  _QWORD v49[3]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v50; // [rsp+B8h] [rbp-50h]
  __int128 pData; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v52; // [rsp+D8h] [rbp-30h]
  int *v53; // [rsp+E8h] [rbp-20h]
  __int64 v54; // [rsp+F0h] [rbp-18h]
  const GUID *v55; // [rsp+F8h] [rbp-10h]
  __int64 v56; // [rsp+100h] [rbp-8h]
  _OWORD v57[2]; // [rsp+108h] [rbp+0h] BYREF
  char v58[16]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v46 = -2LL;
  if ( !*((_BYTE *)this + 1098) )
  {
    v2 = 469LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1099) )
  {
    v2 = 470LL;
    goto LABEL_3;
  }
  v4 = (_QWORD *)((char *)this + 1104);
  if ( *((_QWORD *)this + 138) )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite(v5, &unk_1801EB797, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 2147549183LL;
  }
  std::wstring::wstring((char *)pszPath, L"%DiagtrackStorageRoot%\\EventTranscript");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 0LL);
  std::wstring::append((const void **)pszPath, L"\\EventTranscript.db", 0x13uLL);
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v49, (__int64 *)pszPath, 0xFDE9u);
  v8 = (const WCHAR *)pszPath;
  if ( v48 >= 8 )
    v8 = pszPath[0];
  if ( !PathFileExistsW(v8) )
  {
LABEL_45:
    if ( !*v4 )
    {
      v28 = v49;
      if ( v50 >= 0x10 )
        v28 = (_QWORD *)v49[0];
      v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*((_QWORD *)this + 1) + 560LL))(v28, v4);
      v30 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v29);
      LastError = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x237,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v30);
        goto LABEL_64;
      }
    }
    v42 = 0LL;
    psz_8[0] = (LPCSTR)this;
    psz_8[1] = (LPCSTR)&v42;
    pData = *(_OWORD *)psz_8;
    LOBYTE(v52) = 1;
    v31 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
            *v4,
            "PRAGMA page_size;",
            0xFFFFFFFFLL,
            &v42,
            0LL);
    v32 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v31);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 576LL;
LABEL_56:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v33,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v32);
LABEL_63:
      LOBYTE(v52) = 0;
      lambda_679ff5d32c829e83e69c39b745261731_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)&pData);
      goto LABEL_64;
    }
    v34 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)this + 1) + 752LL))(v42);
    if ( v34 == 100 )
    {
      *((_DWORD *)this + 242) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 1) + 224LL))(v42, 0LL);
    }
    else
    {
      v32 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v34);
      LastError = v32;
      if ( v32 < 0 )
      {
        v33 = 585LL;
        goto LABEL_56;
      }
    }
    psz = 0LL;
    psz_8[0] = (LPCSTR)this;
    psz_8[1] = (LPCSTR)&psz;
    LOBYTE(v45) = 1;
    v35 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 1) + 440LL))(
            *v4,
            "CREATE TABLE IF NOT EXISTS events_persisted (sid            TEXT,timestamp      INTEGER,payload        TEXT);",
            0LL,
            0LL,
            &psz);
    LastError = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v35);
    if ( LastError >= 0 )
    {
      LastError = 0;
    }
    else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, psz);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EB6FB, v36, v37, 3u, (EVENT_DATA_DESCRIPTOR *)v57);
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 1) + 464LL))(psz);
    goto LABEL_63;
  }
  v40 = 0LL;
  v41 = 0LL;
  psz_8[0] = 0LL;
  *(_QWORD *)&pData = this;
  *((_QWORD *)&pData + 1) = &v40;
  *(_QWORD *)&v52 = &v41;
  *((_QWORD *)&v52 + 1) = psz_8;
  v57[0] = pData;
  v57[1] = v52;
  v58[0] = 1;
  v9 = v49;
  if ( v50 >= 0x10 )
    v9 = (_QWORD *)v49[0];
  v10 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*((_QWORD *)this + 1) + 560LL))(v9, v4);
  v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10);
  LastError = v11;
  if ( v11 >= 0 )
  {
    v38 = -1;
    v14 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
            *v4,
            "PRAGMA user_version;",
            0xFFFFFFFFLL,
            &v40,
            0LL);
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 1) + 752LL))(v40) == 100 )
    {
      v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 1) + 224LL))(v40, 0LL);
    }
    v39 = -1;
    v15 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, __int64 *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
            *v4,
            "PRAGMA schema_version;",
            0xFFFFFFFFLL,
            &v41,
            0LL);
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v15) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)this + 1) + 752LL))(v41) == 100 )
    {
      v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*((_QWORD *)this + 1) + 224LL))(v41, 0LL);
    }
    v18 = 1;
    v19 = (const GUID *)&Microsoft::Diagnostics::EventTranscriptManager::k_currentStoreVersion;
    if ( v38 != 1 )
    {
      v18 = 0;
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v53 = &v38;
          v54 = 4LL;
          v55 = v19;
          v56 = 4LL;
          TlgWrite(v20, &unk_1801EB73D, v17, v19, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
          v19 = (const GUID *)&Microsoft::Diagnostics::EventTranscriptManager::k_currentStoreVersion;
        }
      }
    }
    if ( v39 > 1 )
    {
      v18 = 0;
      if ( hProvider <= 5u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        goto LABEL_33;
      v53 = &v39;
      v54 = 4LL;
      v55 = v19;
      v56 = 4LL;
      TlgWrite(v21, &unk_1801EB663, v17, v19, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    if ( v18 )
    {
LABEL_44:
      v58[0] = 0;
      lambda_c3da453ca9436e5232cab0f8a0e2a64f_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)v57);
      goto LABEL_45;
    }
LABEL_33:
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, const GUID *, const GUID *))(*((_QWORD *)this + 1) + 128LL))(
            *v4,
            v16,
            v17,
            v19);
    v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v22);
    LastError = v11;
    if ( v11 < 0 )
    {
      v13 = 551LL;
      goto LABEL_35;
    }
    *v4 = 0LL;
    v23 = (const WCHAR *)pszPath;
    if ( v48 >= 8 )
      v23 = pszPath[0];
    if ( !DeleteFileW(v23) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x22B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    v24);
      goto LABEL_40;
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v25, &unk_1801EB634, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    goto LABEL_44;
  }
  v13 = 503LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_40:
  v58[0] = 0;
  lambda_c3da453ca9436e5232cab0f8a0e2a64f_::operator()((Microsoft::Diagnostics::EventTranscriptManager **)v57);
LABEL_64:
  std::string::_Tidy_deallocate((__int64)v49);
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  return (unsigned int)LastError;
}
