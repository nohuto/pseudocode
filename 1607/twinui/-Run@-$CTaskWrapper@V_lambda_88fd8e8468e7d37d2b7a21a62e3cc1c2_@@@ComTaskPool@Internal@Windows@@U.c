/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803276D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_>::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CUploadQueueManager::_FlushAndUploadUserEvents(*(CUploadQueueManager **)(a1 + 16));
  if ( (int)result >= 0 )
    return CUploadQueueManager::_FlushAndUploadErrors(*(PVOID *)(a1 + 16));
  return result;
}
