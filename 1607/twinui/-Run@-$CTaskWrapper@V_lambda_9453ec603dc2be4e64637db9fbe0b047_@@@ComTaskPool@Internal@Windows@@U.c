/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803137A0
 * Callers:
 *     <none>
 * Callees:
 *     Template_qzqz @ 0x180316200 (Template_qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1803272A0 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9453ec603dc2be4e64637db9fbe0b047_>::Run(
        _QWORD *a1)
{
  __int64 result; // rax
  char v3; // [rsp+20h] [rbp-18h]

  v3 = 1;
  result = CUploadQueueManager::EnqueueLayoutEvent(*(_QWORD *)(a1[2] + 448LL), a1[3], a1[8], 2LL, v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    return Template_qzqz(
             a1[8],
             &ConnectedSearch_LogAppInstallStateProcessingComplete,
             (unsigned int)result,
             a1[3],
             2,
             a1[8]);
  return result;
}
