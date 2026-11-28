/*
 * XREFs of ?IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x1800449F0
 * Callers:
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180044788 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180044B34 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800BAE70 (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::IsUserAccount(WCHAR *a1)
{
  const WCHAR *v2; // rdi
  PSID *v3; // rax
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  char v9; // bl
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  const WCHAR *v14; // rax
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  WCHAR *v17; // rcx
  const WCHAR *v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  const WCHAR *v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  UINT32 cData; // [rsp+20h] [rbp-19h]
  int v25; // [rsp+30h] [rbp-9h] BYREF
  int v26; // [rsp+34h] [rbp-5h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v29[16]; // [rsp+60h] [rbp+27h] BYREF
  int *v30; // [rsp+70h] [rbp+37h]
  int v31; // [rsp+78h] [rbp+3Fh]
  int v32; // [rsp+7Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  hMem = 0LL;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v2 = a1;
  else
    v2 = *(const WCHAR **)a1;
  v3 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  if ( !ConvertStringSidToSidW(v2, v3) )
  {
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
  v25 = 0;
  v4 = LsaLookupUserAccountType(hMem, &v25);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Log_NtStatus(retaddr, v5, v6, (const char *)(unsigned int)v4, cData);
  }
  else
  {
    if ( v25 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v14 = (const WCHAR *)std::wstring::c_str(a1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v14);
        v32 = 0;
        v30 = &v26;
        v26 = v25;
        v31 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E68A, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_16;
    }
    if ( (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      v11 = (const WCHAR *)std::wstring::c_str(a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v11);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E6D7, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v7 = std::char_traits<unsigned short>::length(L"S-1-5-21-");
  if ( std::wstring::find((char *)a1, L"S-1-5-21-", 0LL, v7)
    || (*((_QWORD *)a1 + 3) < 8uLL ? (v17 = a1) : (v17 = *(WCHAR **)a1), !(unsigned int)_o__wcsicmp(v17)) )
  {
    v8 = std::char_traits<unsigned short>::length(L"S-1-12-1-");
    if ( std::wstring::find((char *)a1, L"S-1-12-1-", 0LL, v8) )
    {
      if ( (unsigned int)hProvider > 3
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v21 = (const WCHAR *)std::wstring::c_str(a1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v21);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E719, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_10;
    }
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x1000000) != 0
    && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
  {
    v18 = (const WCHAR *)std::wstring::c_str(a1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v18);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E75E, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_16:
  v9 = 1;
LABEL_11:
  if ( hMem )
    LocalFree(hMem);
  return v9;
}
