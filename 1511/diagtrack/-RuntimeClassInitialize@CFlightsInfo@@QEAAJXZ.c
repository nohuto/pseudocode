/*
 * XREFs of ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8
 * Callers:
 *     ??$MakeAndInitialize@VCFlightsInfo@@UIFlightsInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800048A0 (--$MakeAndInitialize@VCFlightsInfo@@UIFlightsInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIFlightsInf.c)
 * Callees:
 *     ?FapGetStoreFlightsCount@@YAJAEAK@Z @ 0x180004A60 (-FapGetStoreFlightsCount@@YAJAEAK@Z.c)
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ??$ErrorEnumeratingBuildFlight@AEAJ@FapTelemetryClass@@SAXAEAJ@Z @ 0x180004BE0 (--$ErrorEnumeratingBuildFlight@AEAJ@FapTelemetryClass@@SAXAEAJ@Z.c)
 *     ?FapGetBuildFlightId@@YAJAEA_K@Z @ 0x180005E20 (-FapGetBuildFlightId@@YAJAEA_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18008B43C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$ErrorCountingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z @ 0x180101A2C (--$ErrorCountingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$ErrorEnumeratingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z @ 0x180101B90 (--$ErrorEnumeratingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z.c)
 *     ?FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z @ 0x1801020E8 (-FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z.c)
 */

__int64 __fastcall CFlightsInfo::RuntimeClassInitialize(CFlightsInfo *this)
{
  unsigned __int64 *v2; // rdi
  DWORD v3; // r15d
  unsigned int v4; // r14d
  unsigned int v5; // ebx
  DWORD v6; // eax
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  unsigned __int64 v10; // rax
  DWORD v11; // eax
  int v12; // [rsp+20h] [rbp-8h]
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+30h]
  bool IsMetadataStoreOverride; // [rsp+60h] [rbp+38h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp+40h] BYREF
  int BuildFlightId; // [rsp+70h] [rbp+48h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+50h] BYREF

  *((_DWORD *)this + 4) = 0;
  v2 = 0LL;
  v3 = 0;
  v4 = 1;
  v5 = 1;
  BuildFlightId = FapGetBuildFlightId(&v18);
  if ( BuildFlightId < 0 )
  {
    FapTelemetryClass::ErrorEnumeratingBuildFlight<long &>(&BuildFlightId);
    v5 = 0;
  }
  cSubKeys = 0;
  BuildFlightId = FapGetStoreFlightsCount(&cSubKeys);
  if ( BuildFlightId < 0 )
  {
    IsMetadataStoreOverride = FapIsMetadataStoreOverride();
    FapTelemetryClass::ErrorCountingStoreFlights<bool,long &>(&IsMetadataStoreOverride, &BuildFlightId);
    v6 = 0;
    cSubKeys = 0;
  }
  else
  {
    v6 = cSubKeys;
  }
  v7 = v6 + v5;
  if ( !(_DWORD)v7 )
    goto LABEL_6;
  v10 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
    v10 = -1LL;
  v2 = (unsigned __int64 *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    if ( v5 )
      *v2 = v18;
    v11 = cSubKeys;
    if ( cSubKeys )
    {
      BuildFlightId = FapGetStoreFlightsIds(&v2[v5], &cSubKeys);
      if ( BuildFlightId >= 0 )
      {
        v11 = cSubKeys;
      }
      else
      {
        IsMetadataStoreOverride = FapIsMetadataStoreOverride();
        FapTelemetryClass::ErrorEnumeratingStoreFlights<bool,long &>(&IsMetadataStoreOverride, &BuildFlightId);
        v11 = 0;
        cSubKeys = 0;
      }
    }
    v3 = v11 + v5;
    operator delete(0LL);
    v4 = 0;
LABEL_6:
    v8 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    operator delete(v8);
    *((_QWORD *)this + 3) = v2;
    *((_DWORD *)this + 4) = v3;
    operator delete(0LL);
    return v4;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x110,
    (unsigned int)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
    (const char *)0x8007000ELL,
    v12);
  operator delete(0LL);
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x16,
    (unsigned int)"base\\flighting\\clientapi\\lib\\cflightsinfo.cpp",
    (const char *)0x8007000ELL,
    v13);
  return 2147942414LL;
}
