/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___::Run @ 0x180214200
 * Callers:
 *     <none>
 * Callees:
 *     Template_qzqz @ 0x180216C18 (Template_qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180228120 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___::Run(
        __int64 a1)
{
  unsigned int result; // eax

  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)(a1 + 16) + 448LL),
             *(const wchar_t **)(a1 + 24),
             *(const wchar_t **)(a1 + 64),
             UI_LAYOUT_INSERT,
             1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    return Template_qzqz(
             *(_QWORD *)(a1 + 64),
             &ConnectedSearch_LogAppInstallStateProcessingComplete,
             result,
             *(const wchar_t **)(a1 + 24),
             2u,
             *(const wchar_t **)(a1 + 64));
  return result;
}
