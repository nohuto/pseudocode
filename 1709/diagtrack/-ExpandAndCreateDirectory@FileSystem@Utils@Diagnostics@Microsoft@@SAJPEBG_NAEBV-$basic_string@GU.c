/*
 * XREFs of ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180065E00
 * Callers:
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000E36C (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180142394 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800655EC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006DD14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
        WCHAR *Src,
        char a2,
        const WCHAR *a3)
{
  char *v5; // rbx
  _SECURITY_ATTRIBUTES *v6; // r12
  PSECURITY_DESCRIPTOR *v7; // rdi
  const WCHAR *v8; // rcx
  const char *v9; // r9
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  LPCWSTR v16; // r10
  unsigned __int64 v17; // r11
  char *v18; // rdi
  LPCWSTR *v19; // r15
  LPCWSTR *v20; // rax
  const WCHAR *v21; // rcx
  const char *v22; // r9
  const WCHAR *v23; // rdx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  unsigned int LastError; // edi
  LPCWSTR *v27; // r10
  LPCWSTR *v28; // rdx
  unsigned __int64 v29; // r11
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  char *v32; // [rsp+30h] [rbp-F8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-F0h] BYREF
  __int128 v34; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-D8h]
  __int128 v36; // [rsp+58h] [rbp-D0h]
  __int64 v37; // [rsp+68h] [rbp-C0h]
  __int64 v38; // [rsp+70h] [rbp-B8h]
  LPCWSTR lpPathName[2]; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+88h] [rbp-A0h]
  unsigned __int64 v41; // [rsp+90h] [rbp-98h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v43[16]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v44[16]; // [rsp+D0h] [rbp-58h] BYREF
  HLOCAL *p_hMem; // [rsp+E0h] [rbp-48h]
  __int64 v46; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v5 = 0LL;
    v32 = 0LL;
    LODWORD(v34) = 0;
    *((_QWORD *)&v34 + 1) = 0LL;
    v35 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)a3 + 2) )
    {
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        a3 = *(const WCHAR **)a3;
      v7 = Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem, a3);
      if ( &v32 != (char **)v7 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
          &v32,
          *v7);
        *v7 = 0LL;
        v5 = v32;
      }
      if ( hMem )
        LocalFree(hMem);
      LODWORD(v36) = 24;
      *((_QWORD *)&v36 + 1) = v5;
      LODWORD(v37) = 0;
      v34 = v36;
      v35 = v37;
      v6 = (_SECURITY_ATTRIBUTES *)&v34;
    }
    std::wstring::wstring((char *)lpPathName, Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 0LL);
    v8 = (const WCHAR *)lpPathName;
    if ( a2 )
    {
      v16 = lpPathName[0];
      v17 = v41;
      if ( v41 >= 8 )
        v8 = lpPathName[0];
      if ( v8[v40 - 1] != 92 )
      {
        std::wstring::push_back((const void **)lpPathName, 92LL);
        v17 = v41;
        v16 = lpPathName[0];
      }
      v18 = 0LL;
      v32 = 0LL;
      while ( (unsigned __int64)v18 < v40 )
      {
        v19 = lpPathName;
        if ( v17 >= 8 )
          v19 = (LPCWSTR *)v16;
        if ( *((_WORD *)v19 + (_QWORD)v18) == 92 )
        {
          if ( !v18 )
            goto LABEL_69;
          v20 = lpPathName;
          if ( v17 >= 8 )
            v20 = (LPCWSTR *)v16;
          if ( *((_WORD *)v20 + (_QWORD)v18 - 1) == 58 )
          {
LABEL_69:
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, Src);
              v28 = lpPathName;
              if ( v29 >= 8 )
                v28 = v27;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, (LPCWSTR)v28);
              p_hMem = (HLOCAL *)&v32;
              v46 = 8LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF97C, v30, v31, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
              v17 = v41;
              v16 = lpPathName[0];
              v18 = v32;
            }
          }
          else
          {
            *((_WORD *)v19 + (_QWORD)v18) = 0;
            v21 = (const WCHAR *)lpPathName;
            if ( v41 >= 8 )
              v21 = lpPathName[0];
            if ( !CreateDirectoryW(v21, v6) && GetLastError() != 183 )
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, Src);
                v23 = (const WCHAR *)lpPathName;
                if ( v41 >= 8 )
                  v23 = lpPathName[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v23);
                LODWORD(hMem) = GetLastError();
                p_hMem = &hMem;
                v46 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1801DF921,
                  v24,
                  v25,
                  5u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x47E,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            v22);
              std::wstring::_Tidy_deallocate((__int64)lpPathName);
              if ( v5 )
                LocalFree(v5);
              return LastError;
            }
            *((_WORD *)v19 + (_QWORD)v18) = 92;
            v17 = v41;
            v16 = lpPathName[0];
            v18 = v32;
          }
        }
        v32 = ++v18;
      }
      std::wstring::_Tidy_deallocate((__int64)lpPathName);
      if ( v5 )
        LocalFree(v5);
      result = 0LL;
    }
    else
    {
      if ( v41 >= 8 )
        v8 = lpPathName[0];
      if ( CreateDirectoryW(v8, v6) || GetLastError() == 183 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpPathName);
        if ( v5 )
          LocalFree(v5);
        result = 0LL;
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, Src);
          v10 = (const WCHAR *)lpPathName;
          if ( v41 >= 8 )
            v10 = lpPathName[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v10);
          LODWORD(hMem) = GetLastError();
          p_hMem = &hMem;
          v46 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF8CD, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v13 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x456,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v9);
        std::wstring::_Tidy_deallocate((__int64)lpPathName);
        if ( v5 )
          LocalFree(v5);
        result = v13;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x493,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v14);
  }
  return result;
}
