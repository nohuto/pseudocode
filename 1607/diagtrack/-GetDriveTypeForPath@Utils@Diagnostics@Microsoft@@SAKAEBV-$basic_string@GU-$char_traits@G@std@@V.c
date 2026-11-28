/*
 * XREFs of ?GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DDD1C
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

__int64 __fastcall Microsoft::Diagnostics::Utils::GetDriveTypeForPath(
        const WCHAR *pwsz,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  WCHAR *v5; // rdx
  const WCHAR *v6; // rcx
  const char *v7; // r9
  unsigned int DriveTypeW; // edi
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  unsigned int v14; // [rsp+30h] [rbp-39h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-19h]
  _BYTE pData[32]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp+27h] BYREF
  unsigned int *v20; // [rsp+A0h] [rbp+37h]
  int v21; // [rsp+A8h] [rbp+3Fh]
  int v22; // [rsp+ACh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 260LL, 0LL, a4);
  v5 = (WCHAR *)lpszVolumePathName;
  if ( v16 >= 8 )
    v5 = lpszVolumePathName[0];
  if ( *((_QWORD *)pwsz + 3) < 8uLL )
    v6 = pwsz;
  else
    v6 = *(const WCHAR **)pwsz;
  if ( GetVolumePathNameW(v6, v5, 0x104u) )
  {
    v9 = (const WCHAR *)lpszVolumePathName;
    if ( v16 >= 8 )
      v9 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v9);
    v14 = DriveTypeW;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10100000) != 0
      && (qword_1801CD868 & 0x10100000) == qword_1801CD868 )
    {
      if ( *((_QWORD *)pwsz + 3) >= 8uLL )
        pwsz = *(const WCHAR **)pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, pwsz);
      v10 = (const WCHAR *)lpszVolumePathName;
      if ( v16 >= 8 )
        v10 = lpszVolumePathName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v10);
      v22 = 0;
      v20 = &v14;
      v21 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016FD59, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      DriveTypeW = v14;
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x16B9,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                   v7);
  }
  std::wstring::_Tidy(lpszVolumePathName, 1, 0LL);
  return DriveTypeW;
}
