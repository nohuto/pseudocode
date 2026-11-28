/*
 * XREFs of ?FapCheckFlightKeyReady@@YAJAEBQEAUHKEY__@@@Z @ 0x180100A2C
 * Callers:
 *     ?FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z @ 0x180101508 (-FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z.c)
 * Callees:
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FlightKeyNotReady@_N@FapTelemetryClass@@SAX$$QEA_N@Z @ 0x1801008E4 (--$FlightKeyNotReady@_N@FapTelemetryClass@@SAX$$QEA_N@Z.c)
 */

__int64 __fastcall FapCheckFlightKeyReady(HKEY *a1)
{
  LSTATUS Value; // eax
  signed int v2; // ebx
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char IsMetadataStoreOverride; // [rsp+48h] [rbp+10h] BYREF
  signed int v7; // [rsp+50h] [rbp+18h]

  Value = RegQueryValueExW(*a1, L"CurrentState", 0LL, 0LL, 0LL, 0LL);
  v2 = Value;
  if ( Value > 0 )
  {
    v2 = (unsigned __int16)Value | 0x80070000;
    v7 = v2;
  }
  else
  {
    v7 = Value;
  }
  if ( v2 >= 0 )
  {
    v3 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD3,
      (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
      (const char *)(unsigned int)v2);
    v3 = v2;
    v2 = v7;
  }
  if ( v2 < 0 )
  {
    IsMetadataStoreOverride = FapIsMetadataStoreOverride();
    FapTelemetryClass::FlightKeyNotReady<bool>((__int64)&IsMetadataStoreOverride);
  }
  return v3;
}
