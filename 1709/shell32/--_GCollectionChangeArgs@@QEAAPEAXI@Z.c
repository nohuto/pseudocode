/*
 * XREFs of ??_GCollectionChangeArgs@@QEAAPEAXI@Z @ 0x180362CD4
 * Callers:
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x180365958 (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x180366688 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CollectionChangeArgs *__fastcall CollectionChangeArgs::`scalar deleting destructor'(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 2);
  return this;
}
