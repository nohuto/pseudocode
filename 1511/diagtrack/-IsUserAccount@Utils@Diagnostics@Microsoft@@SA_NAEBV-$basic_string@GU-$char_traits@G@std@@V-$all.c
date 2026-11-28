/*
 * XREFs of ?IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x18004100C
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005D7CC (-QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_st.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E120 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??4?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x180009E28 (--4-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DD41C (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::IsUserAccount(__int64 a1)
{
  FARPROC ProcAddress; // rax
  const WCHAR *v3; // rcx
  PSID v4; // rbx
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  int cData; // [rsp+28h] [rbp-49h]
  int v16; // [rsp+38h] [rbp-39h] BYREF
  PSID Sid[2]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp+17h] BYREF
  _QWORD *v21; // [rsp+98h] [rbp+27h]
  int v22; // [rsp+A0h] [rbp+2Fh]
  int v23; // [rsp+A4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18[1] = -2LL;
  if ( Microsoft::Diagnostics::Utils::m_attemptedToLoadLsaModule )
  {
    ProcAddress = (FARPROC)Microsoft::Diagnostics::Utils::m_lsaLookupUserAccountTypeFunc;
  }
  else
  {
    Microsoft::Diagnostics::Utils::m_attemptedToLoadLsaModule = 1;
    Sid[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
    Sid[1] = LoadLibraryExW(L"api-ms-win-security-lsalookup-l1-1-2.dll", 0LL, 0x800u);
    Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::operator=(
      (__int64)&Microsoft::Diagnostics::Utils::m_lsaLookupModule,
      (__int64)Sid);
    Sid[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)Sid);
    if ( !qword_180175140 )
      goto LABEL_13;
    ProcAddress = GetProcAddress(qword_180175140, "LsaLookupUserAccountType");
    Microsoft::Diagnostics::Utils::m_lsaLookupUserAccountTypeFunc = (__int64 (__fastcall *)(_QWORD, _QWORD))ProcAddress;
  }
  if ( qword_180175140 && ProcAddress )
  {
    Sid[0] = 0LL;
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v3 = (const WCHAR *)a1;
    else
      v3 = *(const WCHAR **)a1;
    if ( !ConvertStringSidToSidW(v3, Sid) )
      return 0;
    v4 = Sid[0];
    v18[0] = Sid[0];
    v16 = 0;
    v5 = Microsoft::Diagnostics::Utils::m_lsaLookupUserAccountTypeFunc(0LL, &v16);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Log_NtStatus(retaddr, v6, v7, (const char *)(unsigned int)v5, cData);
    }
    else
    {
      if ( v16 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          v12 = (const WCHAR *)std::wstring::c_str(a1);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v12);
          LODWORD(v18[0]) = v16;
          v21 = v18;
          v22 = 4;
          v23 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C2EC, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( v4 )
          LocalFree(v4);
        return 1;
      }
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v11 = (const WCHAR *)std::wstring::c_str(a1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C2AA, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( v4 )
      LocalFree(v4);
  }
LABEL_13:
  v8 = std::char_traits<unsigned short>::length(L"S-1-5-21-");
  if ( std::wstring::find(a1, L"S-1-5-21-", 0LL, v8) )
  {
    v9 = std::char_traits<unsigned short>::length(L"S-1-12-1-");
    if ( std::wstring::find(a1, L"S-1-12-1-", 0LL, v9) )
    {
      if ( hProvider > 3u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          v13 = (const WCHAR *)std::wstring::c_str(a1);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v13);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C37C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      return 0;
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v14 = (const WCHAR *)std::wstring::c_str(a1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v14);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C339, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 1;
}
