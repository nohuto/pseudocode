/*
 * XREFs of ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18000E690
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E8CC (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_strin.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags(
        const WCHAR *pwsz,
        LPDWORD lpFileSystemFlags)
{
  WCHAR *v4; // rdx
  const WCHAR *v5; // rcx
  const char *v6; // r9
  unsigned int LastError; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  LPWSTR lpszVolumePathName[3]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-21h]
  _BYTE v16[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp+17h] BYREF
  LPDWORD v19; // [rsp+A0h] [rbp+27h]
  __int64 v20; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 0x104uLL, 0LL);
  v4 = (WCHAR *)lpszVolumePathName;
  v5 = pwsz;
  if ( v15 >= 8 )
    v4 = lpszVolumePathName[0];
  if ( *((_QWORD *)pwsz + 3) >= 8uLL )
    v5 = *(const WCHAR **)pwsz;
  LastError = 0;
  if ( !GetVolumePathNameW(v5, v4, 0x104u) )
  {
    v8 = 1405LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v8,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v6);
    goto LABEL_19;
  }
  v9 = (const WCHAR *)lpszVolumePathName;
  if ( v15 >= 8 )
    v9 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v9, 0LL, 0, 0LL, 0LL, lpFileSystemFlags, 0LL, 0) )
  {
    v8 = 1415LL;
    goto LABEL_11;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
  {
    if ( *((_QWORD *)pwsz + 3) >= 8uLL )
      pwsz = *(const WCHAR **)pwsz;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, pwsz);
    v10 = (const WCHAR *)lpszVolumePathName;
    if ( v15 >= 8 )
      v10 = lpszVolumePathName[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
    v19 = lpFileSystemFlags;
    v20 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E69E6, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)v16);
  }
LABEL_19:
  std::wstring::~wstring((unsigned __int64 *)lpszVolumePathName);
  return LastError;
}
