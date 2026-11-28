/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x18005B064
 * Callers:
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005AE08 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004742C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18010CB3C (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(_QWORD *a1)
{
  _QWORD *v1; // rbx
  int v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  char v5; // bl
  const WCHAR *v7; // rax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  const WCHAR *v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  _QWORD *v13; // rcx
  const WCHAR *v14; // rax
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const WCHAR *v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int cData; // [rsp+28h] [rbp-29h]
  int v21; // [rsp+38h] [rbp-19h] BYREF
  int v22; // [rsp+3Ch] [rbp-15h] BYREF
  PSID Sid; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp+17h] BYREF
  int *v26; // [rsp+78h] [rbp+27h]
  int v27; // [rsp+80h] [rbp+2Fh]
  int v28; // [rsp+84h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  Sid = 0LL;
  v1 = a1;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( !ConvertStringSidToSidW((LPCWSTR)a1, &Sid) )
    goto LABEL_10;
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
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v10 = (const WCHAR *)std::wstring::c_str(v1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v10);
        v28 = 0;
        v26 = &v22;
        v22 = v21;
        v27 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE326, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_15;
    }
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      v7 = (const WCHAR *)std::wstring::c_str(v1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v7);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE373, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( std::wstring::find(v1, (__int64)L"S-1-5-21-", 0)
    || (v1[3] < 8uLL ? (v13 = v1) : (v13 = (_QWORD *)*v1),
        !(unsigned int)_o__wcsicmp(v13, L"S-1-5-21-2702878673-795188819-444038987-503")) )
  {
    if ( std::wstring::find(v1, (__int64)L"S-1-12-1-", 0) )
    {
      if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v17 = (const WCHAR *)std::wstring::c_str(v1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v17);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE3B5, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_10:
      v5 = 0;
      goto LABEL_11;
    }
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v14 = (const WCHAR *)std::wstring::c_str(v1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v14);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE3FA, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_15:
  v5 = 1;
LABEL_11:
  if ( Sid )
    LocalFree(Sid);
  return v5;
}
