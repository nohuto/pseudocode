/*
 * XREFs of ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007E648
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007E9D4 (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_strin.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(const WCHAR *pwsz)
{
  WCHAR *v2; // rdx
  const WCHAR *v3; // rcx
  const char *v4; // r9
  unsigned int DriveTypeW; // edi
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  unsigned int v11; // [rsp+30h] [rbp-49h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-29h]
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v16[16]; // [rsp+90h] [rbp+17h] BYREF
  unsigned int *v17; // [rsp+A0h] [rbp+27h]
  int v18; // [rsp+A8h] [rbp+2Fh]
  int v19; // [rsp+ACh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring((const void **)lpszVolumePathName, 0x104uLL, 0);
  v2 = (WCHAR *)lpszVolumePathName;
  if ( v13 >= 8 )
    v2 = lpszVolumePathName[0];
  if ( *((_QWORD *)pwsz + 3) < 8uLL )
    v3 = pwsz;
  else
    v3 = *(const WCHAR **)pwsz;
  if ( GetVolumePathNameW(v3, v2, 0x104u) )
  {
    v6 = (const WCHAR *)lpszVolumePathName;
    if ( v13 >= 8 )
      v6 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v6);
    v11 = DriveTypeW;
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10100000uLL) )
    {
      if ( *((_QWORD *)pwsz + 3) >= 8uLL )
        pwsz = *(const WCHAR **)pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, pwsz);
      v7 = (const WCHAR *)lpszVolumePathName;
      if ( v13 >= 8 )
        v7 = lpszVolumePathName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v7);
      v19 = 0;
      v17 = &v11;
      v18 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0238, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      DriveTypeW = v11;
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x5A6,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v4);
  }
  std::wstring::_Tidy_deallocate_only((__int64)lpszVolumePathName);
  return DriveTypeW;
}
