/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803666E8
 * Callers:
 *     ??1CObservableItem@@EEAA@XZ @ 0x18036230C (--1CObservableItem@@EEAA@XZ.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803624CC (--1CObservableItemCollection@@EEAA@XZ.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180367284 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008A5D8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18038E2EC (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

_BOOL8 __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  _BOOL8 result; // rax

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(_QWORD *)a1 + 8 * i);
    result = CTContainer_PolicyLocalMem::DestroyMem(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
