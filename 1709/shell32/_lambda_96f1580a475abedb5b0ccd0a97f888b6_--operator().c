/*
 * XREFs of _lambda_96f1580a475abedb5b0ccd0a97f888b6_::operator() @ 0x18010FF7C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96f1580a475abedb5b0ccd0a97f888b6___::Run @ 0x1801106B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96f1580a475abedb5b0ccd0a97f888b6___--Run.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _lambda_e14dae719a439946fdc25bf9b67195ed_::operator() @ 0x18011048C (_lambda_e14dae719a439946fdc25bf9b67195ed_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BDF70 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802BE014 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802BE540 (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E29C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 *     ?StartActivityWithCorrelationVector@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEBD@Z @ 0x18037E8DC (-StartActivityWithCorrelationVector@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1K@Z @ 0x18037E9CC (-Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1K@Z.c)
 */

__int64 __fastcall lambda_96f1580a475abedb5b0ccd0a97f888b6_::operator()(_QWORD **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  bool v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  const struct DiagnosticsInfo *v8; // [rsp+20h] [rbp-E0h]
  int v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+3Ch] [rbp-C4h]
  unsigned int v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v12; // [rsp+48h] [rbp-B8h]
  const char *v13; // [rsp+50h] [rbp-B0h]
  __int16 v14; // [rsp+58h] [rbp-A8h]
  _QWORD v15[5]; // [rsp+60h] [rbp-A0h] BYREF
  GUID pguid; // [rsp+88h] [rbp-78h] BYREF
  CORRELATION_VECTOR CorrelationVector; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v18[40]; // [rsp+130h] [rbp+30h] BYREF
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+198h]

  memset_0(&CorrelationVector, 0, sizeof(CorrelationVector));
  *(_QWORD *)&pguid.Data1 = 0LL;
  *(_QWORD *)pguid.Data4 = 0LL;
  CoCreateGuid(&pguid);
  RtlInitializeCorrelationVector(&CorrelationVector, 2, &pguid);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v18);
  v18[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  CloudFilesTelemetry::CloudDownloadAndGo::StartActivityWithCorrelationVector(
    (CloudFilesTelemetry::CloudDownloadAndGo *)v18,
    CorrelationVector.Vector);
  v15[1] = *a1;
  LOBYTE(v2) = 3;
  v15[0] = a1 + 3;
  v15[2] = a1 + 2;
  v15[3] = &CorrelationVector;
  v15[4] = v18;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\fileplaceholder.cpp";
  v13 = "DownloadAndGoTask";
  v14 = 664;
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v3, v2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v4);
  v5 = lambda_e14dae719a439946fdc25bf9b67195ed_::operator()(v15);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (int)v9,
      (struct wil::ThreadErrorContext *)0x6AEDF7,
      (unsigned int)v11,
      v8);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  CloudFilesTelemetry::CloudDownloadAndGo::Stop(
    (CloudFilesTelemetry::CloudDownloadAndGo *)v18,
    (struct IShellItem2 *)(*a1)[101],
    *((_BYTE *)*a1 + 864),
    *((_BYTE *)*a1 + 865),
    *((_DWORD *)*a1 + 217));
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[3] + 40LL))(a1[3], v6);
  v18[0] = &CloudFilesTelemetry::CloudDownloadAndGo::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v18);
  return 0LL;
}
