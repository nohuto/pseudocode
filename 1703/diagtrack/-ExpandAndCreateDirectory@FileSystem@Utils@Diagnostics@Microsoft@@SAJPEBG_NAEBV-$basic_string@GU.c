/*
 * XREFs of ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007C0CC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007E494 (-CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180011ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180046698 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180059DFC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x1800C85F0 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C8788 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
        WCHAR *a1,
        char a2,
        const WCHAR *a3)
{
  void *v5; // rbx
  _SECURITY_ATTRIBUTES *v6; // r15
  void **v7; // rdi
  const WCHAR *v8; // rcx
  const char *v9; // r9
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  WCHAR *v16; // rbx
  unsigned __int64 v17; // r10
  LPCWSTR v18; // r11
  LPCWSTR *v19; // rsi
  LPCWSTR *v20; // rax
  const WCHAR *v21; // rcx
  const char *v22; // r9
  const WCHAR *v23; // rdx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  unsigned int v26; // ebx
  LPCWSTR *v27; // r11
  LPCWSTR *v28; // rdx
  unsigned __int64 v29; // r10
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  DWORD LastError; // [rsp+30h] [rbp-108h] BYREF
  void *v33; // [rsp+38h] [rbp-100h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v35; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-E0h]
  __int128 v37; // [rsp+60h] [rbp-D8h]
  __int64 v38; // [rsp+70h] [rbp-C8h]
  __int64 v39; // [rsp+78h] [rbp-C0h]
  LPCWSTR lpPathName[3]; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 v41; // [rsp+98h] [rbp-A0h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v43[16]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v44[16]; // [rsp+D0h] [rbp-68h] BYREF
  PSECURITY_DESCRIPTOR *p_SecurityDescriptor; // [rsp+E0h] [rbp-58h]
  __int64 v46; // [rsp+E8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v39 = -2LL;
  try
  {
    v5 = 0LL;
    v33 = 0LL;
    LODWORD(v35) = 0;
    *((_QWORD *)&v35 + 1) = 0LL;
    v36 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)a3 + 2) )
    {
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        a3 = *(const WCHAR **)a3;
      v7 = Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&SecurityDescriptor, a3);
      if ( &v33 != v7 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
          &v33,
          *v7);
        *v7 = 0LL;
        v5 = v33;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
      LODWORD(v37) = 24;
      *((_QWORD *)&v37 + 1) = v5;
      LODWORD(v38) = 0;
      v35 = v37;
      v36 = v38;
      v6 = (_SECURITY_ATTRIBUTES *)&v35;
    }
    std::wstring::wstring((const void **)lpPathName, a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)lpPathName);
    v8 = (const WCHAR *)lpPathName;
    if ( a2 )
    {
      if ( *(_WORD *)std::wstring::back(lpPathName) != 92 )
        std::wstring::push_back(lpPathName, 92);
      v16 = 0LL;
      v17 = v41;
      v18 = lpPathName[0];
      while ( 1 )
      {
        SecurityDescriptor = v16;
        if ( v16 >= lpPathName[2] )
          break;
        v19 = lpPathName;
        if ( v17 >= 8 )
          v19 = (LPCWSTR *)v18;
        if ( *((_WORD *)v19 + (_QWORD)v16) == 92 )
        {
          if ( !v16 )
            goto LABEL_56;
          v20 = lpPathName;
          if ( v17 >= 8 )
            v20 = (LPCWSTR *)v18;
          if ( *((_WORD *)v20 + (_QWORD)v16 - 1) == 58 )
          {
LABEL_56:
            if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, a1);
              v28 = lpPathName;
              if ( v29 >= 8 )
                v28 = v27;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, (LPCWSTR)v28);
              p_SecurityDescriptor = &SecurityDescriptor;
              v46 = 8LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C91D0, v30, v31, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
              v17 = v41;
              v18 = lpPathName[0];
              v16 = (WCHAR *)SecurityDescriptor;
            }
          }
          else
          {
            *((_WORD *)v19 + (_QWORD)v16) = 0;
            v21 = (const WCHAR *)lpPathName;
            if ( v41 >= 8 )
              v21 = lpPathName[0];
            if ( !CreateDirectoryW(v21, v6) && GetLastError() != 183 )
            {
              if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, a1);
                v23 = (const WCHAR *)lpPathName;
                if ( v41 >= 8 )
                  v23 = lpPathName[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v23);
                LastError = GetLastError();
                p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)&LastError;
                v46 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1801C9175,
                  v24,
                  v25,
                  5u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v26 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x45F,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v22);
              std::wstring::_Tidy_deallocate_only((__int64)lpPathName);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v33);
              return v26;
            }
            *((_WORD *)v19 + (_QWORD)v16) = 92;
            v17 = v41;
            v18 = lpPathName[0];
            v16 = (WCHAR *)SecurityDescriptor;
          }
        }
        v16 = (WCHAR *)((char *)v16 + 1);
      }
    }
    else
    {
      if ( v41 >= 8 )
        v8 = lpPathName[0];
      if ( !CreateDirectoryW(v8, v6) && GetLastError() != 183 )
      {
        if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, a1);
          v10 = (const WCHAR *)lpPathName;
          if ( v41 >= 8 )
            v10 = lpPathName[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v10);
          LastError = GetLastError();
          p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)&LastError;
          v46 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9121, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v13 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x437,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v9);
        std::wstring::_Tidy_deallocate_only((__int64)lpPathName);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v33);
        return v13;
      }
    }
    std::wstring::_Tidy_deallocate_only((__int64)lpPathName);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v33);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x474,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v14);
  }
  return result;
}
