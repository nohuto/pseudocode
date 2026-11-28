/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x1800C6238
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C5B34 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180090D0C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800C70AC (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(wchar_t *a1)
{
  wchar_t *v1; // rbx
  int v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  const WCHAR *v5; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  const WCHAR *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const wchar_t *v11; // rcx
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  char v15; // bl
  const WCHAR *v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  int cData; // [rsp+28h] [rbp-19h]
  int v21; // [rsp+38h] [rbp-9h] BYREF
  int v22; // [rsp+3Ch] [rbp-5h] BYREF
  PSID Sid; // [rsp+40h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp+27h] BYREF
  int *v26; // [rsp+78h] [rbp+37h]
  int v27; // [rsp+80h] [rbp+3Fh]
  int v28; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  Sid = 0LL;
  v1 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(wchar_t **)a1;
  if ( ConvertStringSidToSidW((LPCWSTR)a1, &Sid) )
  {
    v21 = 0;
    v2 = LsaLookupUserAccountType(Sid, &v21);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Log_NtStatus(retaddr, v3, v4, (const char *)(unsigned int)v2, cData);
    }
    else
    {
      if ( v21 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
        {
          v8 = (const WCHAR *)std::wstring::c_str(v1);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v8);
          v28 = 0;
          v26 = &v22;
          v22 = v21;
          v27 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4A34, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_21;
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v5 = (const WCHAR *)std::wstring::c_str(v1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v5);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4A81, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( !std::wstring::find((__int64 *)v1, L"S-1-5-21-", 0LL) )
    {
      v11 = v1;
      if ( *((_QWORD *)v1 + 3) >= 8uLL )
        v11 = *(const wchar_t **)v1;
      if ( _o__wcsicmp(v11, L"S-1-5-21-2702878673-795188819-444038987-503") )
        goto LABEL_31;
    }
    if ( !std::wstring::find((__int64 *)v1, L"S-1-12-1-", 0LL) )
    {
LABEL_31:
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v12 = (const WCHAR *)std::wstring::c_str(v1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4B08, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_21:
      v15 = 1;
      goto LABEL_26;
    }
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v16 = (const WCHAR *)std::wstring::c_str(v1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v16);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4AC3, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v15 = 0;
LABEL_26:
  if ( Sid )
    LocalFree(Sid);
  return v15;
}
