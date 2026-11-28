/*
 * XREFs of _lambda_30e914c44084af9f067336dc148b3bf2_::operator() @ 0x180009340
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180009A80 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801917E8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_30e914c44084af9f067336dc148b3bf2_::operator()(__int64 a1, _WORD *a2, _WORD *a3, char a4)
{
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  const WCHAR *v18; // rdx
  LPCWSTR *v19; // rcx
  int v20; // eax
  __int64 v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  PCWSTR Name[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-78h]
  LPCWSTR pwsz[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v28[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-40h]
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v31[16]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v32[16]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v21[1] = -2LL;
  std::wstring::wstring((char *)pwsz, a2);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pwsz, 0LL);
  std::wstring::wstring((char *)Name, a3);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Name, 0LL);
  v6 = (const WCHAR *)Name;
  if ( v25 >= 8 )
    v6 = Name[0];
  if ( GetFileAttributesW(v6) != -1 )
  {
    if ( a4 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      {
        v7 = (const WCHAR *)pwsz;
        if ( v27 >= 8 )
          v7 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v7);
        v8 = (const WCHAR *)Name;
        if ( v25 >= 8 )
          v8 = Name[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFB00, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_32;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v11 = (const WCHAR *)Name;
      if ( v25 >= 8 )
        v11 = Name[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v11);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFAB0, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v22 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(Name, &v23);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v22);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    v14 = (const WCHAR *)pwsz;
    if ( v27 >= 8 )
      v14 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v14);
    v15 = (const WCHAR *)Name;
    if ( v25 >= 8 )
      v15 = Name[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v15);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFA59, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28[0]) = 0;
  v21[0] = -1LL;
  v18 = (const WCHAR *)Name;
  if ( v25 >= 8 )
    v18 = Name[0];
  v19 = pwsz;
  if ( v27 >= 8 )
    v19 = (LPCWSTR *)pwsz[0];
  v20 = Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(v19, v18, 0LL, v28, (__int64)v21, 0, 3u, 0LL);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      274LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v21);
  std::wstring::~wstring(v28);
LABEL_32:
  std::wstring::~wstring((unsigned __int64 *)Name);
  std::wstring::~wstring((unsigned __int64 *)pwsz);
}
