/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x180042D60
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180042EA4 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800E6280 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Unregister(
        CImmersiveMonitorNotificationServiceProxy *this,
        unsigned int a2)
{
  int v4; // esi
  unsigned __int64 v5; // rbx
  _DWORD *v6; // rax
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = CGITRegistrationList::Unregister((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 32), a2);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 88, &v8);
    if ( *((_QWORD *)this + 13) )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 12);
      while ( *v6 != a2 )
      {
        ++v5;
        ++v6;
        if ( v5 >= *((_QWORD *)this + 13) )
          goto LABEL_6;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        (char *)this + 96,
        v5);
    }
LABEL_6:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v8);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v8);
  }
  return (unsigned int)v4;
}
