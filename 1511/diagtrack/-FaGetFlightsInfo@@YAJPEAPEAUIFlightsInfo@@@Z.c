/*
 * XREFs of ?FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800047B4
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FapWnfCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180100110 (-FapWnfCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$MakeAndInitialize@VCFlightsInfo@@UIFlightsInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800048A0 (--$MakeAndInitialize@VCFlightsInfo@@UIFlightsInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIFlightsInf.c)
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ??$?0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004CE4 (--$-0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEA.c)
 *     ??1ActivityFaGetFlightsInfo@FapTelemetryClass@@QEAA@XZ @ 0x180004F30 (--1ActivityFaGetFlightsInfo@FapTelemetryClass@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800051D8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall FaGetFlightsInfo(struct IFlightsInfo **a1)
{
  __int64 v2; // rdx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-168h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IFlightsInfo **); // [rsp+28h] [rbp-160h] BYREF
  _BYTE v9[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3E,
      (unsigned int)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
      (const char *)0x80070057LL,
      v7);
    return v4;
  }
  LOBYTE(v7) = FapIsMetadataStoreOverride();
  FapTelemetryClass::ActivityFaGetFlightsInfo::ActivityFaGetFlightsInfo(v9, v2, &v7);
  *a1 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFlightsInfo,IFlightsInfo>(&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 70LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (unsigned int)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
      (const char *)(unsigned int)v3,
      v7);
    goto LABEL_5;
  }
  v3 = (**v8)(v8, &GUID_8245114b_e9dd_4559_9d5a_d7edad9880eb, a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 73LL;
    goto LABEL_10;
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v9, (unsigned int)v3);
LABEL_5:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  FapTelemetryClass::ActivityFaGetFlightsInfo::~ActivityFaGetFlightsInfo((FapTelemetryClass::ActivityFaGetFlightsInfo *)v9);
  return v4;
}
