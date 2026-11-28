/*
 * XREFs of ?FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z @ 0x1801020E8
 * Callers:
 *     ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8 (-RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ.c)
 * Callees:
 *     ?FapOpenMetadataStore@@YAJAEAV?$CAutoHandle@PEAUHKEY__@@@@@Z @ 0x180004B04 (-FapOpenMetadataStore@@YAJAEAV-$CAutoHandle@PEAUHKEY__@@@@@Z.c)
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?FapWStringToFlightId@@YAJPEBGAEA_K@Z @ 0x180101028 (-FapWStringToFlightId@@YAJPEBGAEA_K@Z.c)
 *     ??$ErrorConvertingWStringToFlightId@AEAJ@FapTelemetryClass@@SAXAEAJ@Z @ 0x1801018E4 (--$ErrorConvertingWStringToFlightId@AEAJ@FapTelemetryClass@@SAXAEAJ@Z.c)
 *     ??$ErrorReadingStoreFlight@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z @ 0x180101CF4 (--$ErrorReadingStoreFlight@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$FlightDeletedDuringEnumeration@_N@FapTelemetryClass@@SAX$$QEA_N@Z @ 0x180101E58 (--$FlightDeletedDuringEnumeration@_N@FapTelemetryClass@@SAX$$QEA_N@Z.c)
 */

__int64 __fastcall FapGetStoreFlightsIds(unsigned __int64 *a1, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // r14
  DWORD v7; // esi
  int v8; // eax
  _BYTE v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Name[256]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  hKey = 0LL;
  v4 = FapOpenMetadataStore(&hKey);
  v11 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB5,
      (__int64)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_17;
  }
  v6 = 0LL;
  v7 = 0;
  if ( !*a2 )
    goto LABEL_16;
  while ( 1 )
  {
    cchName = 256;
    v8 = RegEnumKeyExW(hKey, v7, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v11 = v8;
    if ( v8 < 0 )
      break;
    v11 = FapWStringToFlightId((wchar_t *)Name, &v14);
    v5 = v11;
    if ( v11 >= 0 )
    {
      a1[v6] = v14;
      v6 = (unsigned int)(v6 + 1);
      goto LABEL_13;
    }
    FapTelemetryClass::ErrorConvertingWStringToFlightId<long &>((__int64)&v11);
LABEL_9:
    v5 = 0;
    v11 = 0;
LABEL_13:
    if ( ++v7 >= *a2 )
      goto LABEL_16;
  }
  if ( v8 != -2147024637 )
  {
    v10[0] = FapIsMetadataStoreOverride();
    FapTelemetryClass::ErrorReadingStoreFlight<bool,long &>((__int64)v10, (__int64)&v11);
    goto LABEL_9;
  }
  v10[0] = FapIsMetadataStoreOverride();
  FapTelemetryClass::FlightDeletedDuringEnumeration<bool>((__int64)v10);
  v5 = 0;
  v11 = 0;
LABEL_16:
  *a2 = v6;
LABEL_17:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
