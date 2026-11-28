/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030AB4 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D194 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086A10 (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_513b734f0c5df8fd8385df2b479b26fe_::operator() @ 0x1800AAEE4 (_lambda_513b734f0c5df8fd8385df2b479b26fe_--operator().c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC658 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ADD28 (-SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetForceUploadStartEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ADDB4 (-SetForceUploadStartEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AF458 (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0C58 (-OnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_77e0447e930f37834e4f21a64258fe67_@@V?$allocator@H@std@@X_N@std@@EEAAX$$QEA_N@Z @ 0x1800BCF40 (-_Do_call@-$_Func_impl@V_lambda_77e0447e930f37834e4f21a64258fe67_@@V-$allocator@H@std@@X_N@std@@.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_e1af5266de23fbc2e8e3feb509aeade8_@@V?$allocator@H@std@@XK@std@@EEAAX$$QEAK@Z @ 0x1800BD070 (-_Do_call@-$_Func_impl@V_lambda_e1af5266de23fbc2e8e3feb509aeade8_@@V-$allocator@H@std@@XK@std@@E.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x61D,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    JUMPOUT(0x180077300LL);
  }
}
