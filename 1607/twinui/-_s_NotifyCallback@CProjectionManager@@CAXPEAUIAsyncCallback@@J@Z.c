/*
 * XREFs of ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1804AF4E0
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1804A93C0 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AC7A4 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$QueueTask@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@Z @ 0x1804A860C (--$QueueTask@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 */

void __fastcall CProjectionManager::_s_NotifyCallback(struct IAsyncCallback *a1, unsigned int a2)
{
  wil::TraceLoggingProvider *v4; // rax
  ProjectionManagerTelemetry *v5; // rax
  __int64 v6; // rcx
  SizeConversionViewInfo *v7; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-10h]
  SizeConversionViewInfo *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    v5 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v5,
      L"CProjectionManager::_s_NotifyCallback - calling Invoke on 0x%p with hrInvoke: 0x%x",
      a1,
      a2);
  }
  v9 = 0LL;
  if ( (int)CMarshaledInterface::Marshal(
              (__int64 *)&v9,
              (__int64)&GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              (__int64)a1,
              2) >= 0 )
  {
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v7, (const struct AgileGitPtr *)&v9);
    v8 = a2;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_ &>(
      v6,
      (const struct AgileGitPtr *)&v7);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
}
