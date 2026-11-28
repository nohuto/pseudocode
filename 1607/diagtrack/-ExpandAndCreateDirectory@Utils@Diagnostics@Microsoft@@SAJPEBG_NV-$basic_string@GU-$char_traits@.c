/*
 * XREFs of ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095D08
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC (-BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DC0C8 (-CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180044628 (-CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800446AC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007B698 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(char *pwsz, char a2, WCHAR *a3)
{
  void *v6; // rbx
  _SECURITY_ATTRIBUTES *v7; // r15
  const WCHAR *v8; // rdx
  void **v9; // rsi
  const WCHAR *v10; // rcx
  const char *v11; // r9
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  unsigned int v15; // ebx
  LPCWSTR v17; // rbx
  unsigned __int64 v18; // r10
  LPCWSTR v19; // r11
  LPCWSTR *v20; // r14
  LPCWSTR *v21; // rax
  const WCHAR *v22; // rcx
  const char *v23; // r9
  const WCHAR *v24; // rdx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  unsigned int v27; // ebx
  char v28; // al
  LPCWSTR *v29; // r11
  LPCWSTR *v30; // rdx
  unsigned __int64 v31; // r10
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  DWORD LastError; // [rsp+30h] [rbp-108h] BYREF
  void *v35; // [rsp+38h] [rbp-100h] BYREF
  const WCHAR *v36; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v37; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-E0h]
  __int128 v39; // [rsp+60h] [rbp-D8h]
  __int64 v40; // [rsp+70h] [rbp-C8h]
  __int64 v41; // [rsp+78h] [rbp-C0h]
  WCHAR *v42; // [rsp+80h] [rbp-B8h]
  LPCWSTR lpPathName[3]; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 v44; // [rsp+A0h] [rbp-98h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v46[16]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v47[16]; // [rsp+E0h] [rbp-58h] BYREF
  DWORD *p_LastError; // [rsp+F0h] [rbp-48h]
  __int64 v49; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v41 = -2LL;
  v42 = a3;
  v6 = 0LL;
  v35 = 0LL;
  LODWORD(v37) = 0;
  *((_QWORD *)&v37 + 1) = 0LL;
  v38 = 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)a3 + 2) )
  {
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v8 = a3;
    else
      v8 = *(const WCHAR **)a3;
    v9 = (void **)Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl(&v36, v8);
    if ( &v35 != v9 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        &v35,
        *v9);
      *v9 = 0LL;
      v6 = v35;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)&v36);
    LODWORD(v39) = 24;
    *((_QWORD *)&v39 + 1) = v6;
    LODWORD(v40) = 0;
    v37 = v39;
    v38 = v40;
    v7 = (_SECURITY_ATTRIBUTES *)&v37;
  }
  std::wstring::wstring((char *)lpPathName, pwsz);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpPathName);
  v10 = (const WCHAR *)lpPathName;
  if ( a2 )
  {
    if ( *(_WORD *)std::wstring::back(lpPathName) != 92 )
      std::wstring::append(lpPathName, 1uLL, 92);
    v17 = 0LL;
    v18 = v44;
    v19 = lpPathName[0];
    while ( 1 )
    {
      v36 = v17;
      if ( v17 >= lpPathName[2] )
        goto LABEL_52;
      v20 = lpPathName;
      if ( v18 >= 8 )
        v20 = (LPCWSTR *)v19;
      if ( *((_WORD *)v20 + (_QWORD)v17) == 92 )
      {
        if ( !v17 )
          goto LABEL_43;
        v21 = lpPathName;
        if ( v18 >= 8 )
          v21 = (LPCWSTR *)v19;
        if ( *((_WORD *)v21 + (_QWORD)v17 - 1) == 58 )
        {
LABEL_43:
          if ( (unsigned int)hProvider > 4 )
          {
            if ( (qword_1801CD860 & 0x100000) == 0 || (v28 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
              v28 = 0;
            if ( v28 )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, (LPCWSTR)pwsz);
              v30 = lpPathName;
              if ( v31 >= 8 )
                v30 = v29;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, (LPCWSTR)v30);
              p_LastError = (DWORD *)&v36;
              v49 = 8LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B613, v32, v33, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
              v18 = v44;
              v19 = lpPathName[0];
              v17 = v36;
            }
          }
        }
        else
        {
          *((_WORD *)v20 + (_QWORD)v17) = 0;
          v22 = (const WCHAR *)lpPathName;
          if ( v44 >= 8 )
            v22 = lpPathName[0];
          if ( !CreateDirectoryW(v22, v7) && GetLastError() != 183 )
          {
            if ( (unsigned int)hProvider > 2
              && (qword_1801CD860 & 0x100000) != 0
              && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, (LPCWSTR)pwsz);
              v24 = (const WCHAR *)lpPathName;
              if ( v44 >= 8 )
                v24 = lpPathName[0];
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v24);
              LastError = GetLastError();
              p_LastError = &LastError;
              v49 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B5B8, v25, v26, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v27 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x106A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    v23);
            std::wstring::_Tidy(lpPathName, 1, 0LL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v35);
            std::wstring::_Tidy(a3, 1, 0LL);
            return v27;
          }
          *((_WORD *)v20 + (_QWORD)v17) = 92;
          v18 = v44;
          v19 = lpPathName[0];
          v17 = v36;
        }
      }
      v17 = (LPCWSTR)((char *)v17 + 1);
    }
  }
  if ( v44 >= 8 )
    v10 = lpPathName[0];
  if ( CreateDirectoryW(v10, v7) || GetLastError() == 183 )
  {
LABEL_52:
    std::wstring::_Tidy(lpPathName, 1, 0LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v35);
    std::wstring::_Tidy(a3, 1, 0LL);
    return 0LL;
  }
  if ( (unsigned int)hProvider > 2
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, (LPCWSTR)pwsz);
    v12 = (const WCHAR *)lpPathName;
    if ( v44 >= 8 )
      v12 = lpPathName[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v12);
    LastError = GetLastError();
    p_LastError = &LastError;
    v49 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B564, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v15 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x1042,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          v11);
  std::wstring::_Tidy(lpPathName, 1, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v35);
  std::wstring::_Tidy(a3, 1, 0LL);
  return v15;
}
