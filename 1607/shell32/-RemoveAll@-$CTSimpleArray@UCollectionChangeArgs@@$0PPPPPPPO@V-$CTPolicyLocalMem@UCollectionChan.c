/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803F7660
 * Callers:
 *     ??_GCObservableItemCollectionSink@@EEAAPEAXI@Z @ 0x1803F2E70 (--_GCObservableItemCollectionSink@@EEAAPEAXI@Z.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803F66EC (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803F8118 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008DFD0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801A2CE8 (--1CollectionChangeArgs@@QEAA@XZ.c)
 */

_BOOL8 __fastcall CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi
  _BOOL8 result; // rax

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 32LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
