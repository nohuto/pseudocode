/*
 * XREFs of ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180229420
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180228C50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802278D4 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1802289BC (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1802294EC (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_ReQueueAndRetry(
        CUploadQueueManager *this,
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *prgEvents)
{
  int v2; // ebx
  __int64 v5; // rbp
  int inserted; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&this->_uRetryCount) >= 3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ErrorInstDroppedRetry);
    CUploadQueueManager::_CleanErrorQueue(this, prgEvents);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwQueueLock,
      &this->_srwErrorQueue.SRWLock_);
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= prgEvents->_celem )
        break;
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                   (CTSimpleArray<CPlayToCharmSessionState *,4294967294,CTPolicyCoTaskMem<CPlayToCharmSessionState *>,CPlayToCharmSessionStateCompareHelper,CSimpleArrayStandardMergeHelper<CPlayToCharmSessionState *> > *)&this->_rgErrorQueue,
                   (CPlayToCharmSessionState **)prgEvents->_parray + v5,
                   (unsigned int)v5);
      v2 = inserted;
      if ( inserted >= 0 )
        *(_QWORD *)&prgEvents->_parray->szExtensionId[4 * v5] = 0LL;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( inserted >= 0 );
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
    if ( v2 >= 0 && !this->_fTimerScheduled )
      return (unsigned int)CUploadQueueManager::_ScheduleRetryTimer(this);
  }
  return (unsigned int)v2;
}
