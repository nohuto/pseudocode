/*
 * XREFs of ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180328638
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180327BA4 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x18032870C (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1803F2FB4 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 */

__int64 __fastcall CUploadQueueManager::_ReQueueAndRetry(volatile signed __int32 *CallbackContext, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rbp
  int inserted; // eax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( (unsigned int)_InterlockedIncrement(CallbackContext + 52) >= 3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ErrorInstDroppedRetry);
    CUploadQueueManager::_CleanErrorQueue((__int64)CallbackContext, a2);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(CallbackContext + 8), (__int64)&v8);
    v5 = 0LL;
    do
    {
      if ( (unsigned __int64)(unsigned int)v5 >= a2[1] )
        break;
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                   CallbackContext + 10,
                   *a2 + 8 * v5,
                   (unsigned int)v5);
      v2 = inserted;
      if ( inserted >= 0 )
        *(_QWORD *)(*a2 + 8 * v5) = 0LL;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( inserted >= 0 );
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    if ( v2 >= 0 && !*((_BYTE *)CallbackContext + 192) )
      return (unsigned int)CUploadQueueManager::_ScheduleRetryTimer((PVOID)CallbackContext);
  }
  return (unsigned int)v2;
}
