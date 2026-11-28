/*
 * XREFs of TelEvaluateActiveSettingAuthority @ 0x180156C40
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180034F04 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     TelGetAllAllowedTelemetryTypes @ 0x180156DEC (TelGetAllAllowedTelemetryTypes.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x180156B10 (TelpEvaluateWithoutLicenseCheck.c)
 */

__int64 __fastcall TelEvaluateActiveSettingAuthority(int *pvData, _DWORD *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE Library; // rax
  HMODULE v6; // rsi
  int v7; // eax
  int v8; // edi
  ULONG ResultDataSize; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-30h] BYREF
  const wchar_t *v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+60h] [rbp-20h] BYREF
  const wchar_t *v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+70h] [rbp-10h] BYREF
  const wchar_t *v18; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int Data; // [rsp+C0h] [rbp+40h] BYREF
  int v21; // [rsp+C8h] [rbp+48h] BYREF

  v21 = 0;
  v18 = L"Reserved.PlatformSigned";
  v17 = 3145774;
  v16 = L"CodeIntegrity.Telemetry";
  v15 = 3145774;
  v14 = L"OptInLevel";
  v11 = 4;
  v13 = 1441812;
  ProcAddress = 0LL;
  Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
  v6 = Library;
  if ( Library )
    ProcAddress = GetProcAddress(Library, "NtQuerySecurityPolicy");
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_18026D610, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) > 1 || !ProcAddress )
  {
LABEL_7:
    v8 = TelpEvaluateWithoutLicenseCheck(pvData, a2);
    if ( v8 < 0 )
      goto LABEL_11;
    goto LABEL_8;
  }
  v7 = ((__int64 (__fastcall *)(int *, int *, int *, int *, int *, int *))ProcAddress)(
         &v17,
         &v15,
         &v13,
         &v12,
         &v21,
         &v11) | 0x10000000;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      712LL,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_7;
  }
  if ( v12 == 1 && (unsigned int)v21 <= 3 )
    *pvData = v21;
  else
    *pvData = 0;
  *a2 = 3;
  v8 = 0;
LABEL_8:
  if ( !*pvData )
  {
    Data = 0;
    ResultDataSize = 4;
    NtQueryLicenseValue(&stru_18026C258, 0LL, &Data, 4u, &ResultDataSize);
    if ( Data != 1 )
      *pvData = 1;
  }
LABEL_11:
  if ( v6 )
    FreeLibrary(v6);
  return (unsigned int)v8;
}
