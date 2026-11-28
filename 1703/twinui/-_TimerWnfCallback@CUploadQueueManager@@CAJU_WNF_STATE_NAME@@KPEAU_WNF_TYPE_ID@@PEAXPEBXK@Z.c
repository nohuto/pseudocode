/*
 * XREFs of ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180229850
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18022891C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180228A78 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180228C50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_TimerWnfCallback(
        _WNF_STATE_NAME __formal,
        unsigned int wnfChangeStamp,
        _WNF_TYPE_ID *a3,
        CUploadQueueManager *pvCallbackContext)
{
  if ( wnfChangeStamp && CoInitializeEx(0LL, 0) >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_RetryTimerCallback);
    CUploadQueueManager::_ClearTimer(pvCallbackContext, 0);
    if ( CUploadQueueManager::_CanUploadNow(pvCallbackContext) )
      CUploadQueueManager::_FlushAndUploadErrors(pvCallbackContext);
    CoUninitialize();
  }
  return 0LL;
}
