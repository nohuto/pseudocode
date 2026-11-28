/*
 * XREFs of ??_GCObservableItemCollectionSink@@EEAAPEAXI@Z @ 0x180362B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x180366688 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

CObservableItemCollectionSink *__fastcall CObservableItemCollectionSink::`scalar deleting destructor'(
        CObservableItemCollectionSink *this,
        char a2)
{
  *(_QWORD *)this = &CObservableItemCollectionSink::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CObservableItemCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 72);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 5);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
