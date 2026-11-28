/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180368658
 * Callers:
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803636E4 (--1CObservableItem@@EEAA@XZ.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803638A4 (--1CObservableItemCollection@@EEAA@XZ.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180369224 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C0A28 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802D6844 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

_BOOL8 __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  _BOOL8 result; // rax

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((__int64 *)(*(_QWORD *)a1 + 8 * i));
    result = CTContainer_PolicyLocalMem::DestroyMem(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
