/*
 * XREFs of ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18001B14C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x1802A27F0 (-SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18018C0F4 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x18019F55C (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x1801A027C (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 */

void __fastcall wil::details::ReportFeatureError(
        HRESULT hr,
        wil::ThreadErrorContext *context,
        unsigned int featureId,
        wil::DiagnosticsInfo *diagnostics)
{
  bool LastError; // al
  void (__fastcall *v9)(unsigned int, const FEATURE_ERROR *); // rax
  wil::FailureInfo info; // [rsp+20h] [rbp-E0h] BYREF
  wil::details::StagingFailureInformation v11; // [rsp+B0h] [rbp-50h] BYREF

  if ( context->m_data )
    LastError = wil::details_abi::ThreadLocalData::GetLastError(context->m_data, &info, context->m_sequenceIdStart, hr);
  else
    LastError = 0;
  if ( !LastError )
  {
    memset_0((void *)&info, 0, sizeof(info));
    info.uLineNumber = diagnostics->line;
    info.pszFile = diagnostics->file;
    info.returnAddress = diagnostics->returnAddress;
    info.hr = hr;
    wil::SetLastError(&info);
    if ( context->m_data )
      wil::details_abi::ThreadLocalData::GetLastError(context->m_data, &info, context->m_sequenceIdStart, hr);
  }
  wil::details::StagingFailureInformation::StagingFailureInformation(&v11, &info, diagnostics, diagnostics);
  v9 = g_wil_details_internalRecordFeatureError;
  if ( g_wil_details_internalRecordFeatureError || (v9 = g_wil_details_apiRecordFeatureError) != 0LL )
    v9(featureId, &v11);
}
