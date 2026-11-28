/*
 * XREFs of ?GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800DDE84
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE0F0 (-IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetFileSystemFlags(
        const WCHAR *pwsz,
        LPDWORD lpFileSystemFlags,
        __int64 a3,
        __int64 a4)
{
  WCHAR *v6; // rdx
  const WCHAR *v7; // rcx
  const char *v8; // r9
  unsigned int LastError; // ebx
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  LPWSTR lpszVolumePathName[3]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-21h]
  _BYTE v18[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v20[16]; // [rsp+90h] [rbp+17h] BYREF
  LPDWORD v21; // [rsp+A0h] [rbp+27h]
  __int64 v22; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 260LL, 0LL, a4);
  v6 = (WCHAR *)lpszVolumePathName;
  if ( v17 >= 8 )
    v6 = lpszVolumePathName[0];
  if ( *((_QWORD *)pwsz + 3) < 8uLL )
    v7 = pwsz;
  else
    v7 = *(const WCHAR **)pwsz;
  LastError = 0;
  if ( !GetVolumePathNameW(v7, v6, 0x104u) )
  {
    v10 = 5781LL;
LABEL_12:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                  v8);
    goto LABEL_21;
  }
  v11 = (const WCHAR *)lpszVolumePathName;
  if ( v17 >= 8 )
    v11 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v11, 0LL, 0, 0LL, 0LL, lpFileSystemFlags, 0LL, 0) )
  {
    v10 = 5791LL;
    goto LABEL_12;
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x10100000) != 0
    && (qword_1801CD868 & 0x10100000) == qword_1801CD868 )
  {
    if ( *((_QWORD *)pwsz + 3) >= 8uLL )
      pwsz = *(const WCHAR **)pwsz;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, pwsz);
    v12 = (const WCHAR *)lpszVolumePathName;
    if ( v17 >= 8 )
      v12 = lpszVolumePathName[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v12);
    v21 = lpFileSystemFlags;
    v22 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016FD04, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)v18);
  }
LABEL_21:
  std::wstring::_Tidy(lpszVolumePathName, 1, 0LL);
  return LastError;
}
