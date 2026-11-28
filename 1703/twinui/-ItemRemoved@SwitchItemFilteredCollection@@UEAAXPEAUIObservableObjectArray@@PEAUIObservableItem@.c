/*
 * XREFs of ?ItemRemoved@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18031FD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18018A9D8 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 *     ?_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x180320474 (-_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x180327028 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 */

void __fastcall SwitchItemFilteredCollection::ItemRemoved(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pSource,
        IObservableItem *pItem)
{
  const ComPtrCompareHelper *v5; // rdx
  bool v6; // bl
  int parray_high; // ebx
  ObservableArrayOperation v8; // r8d
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 itemIndex; // [rsp+50h] [rbp+18h] BYREF

  if ( LOBYTE(this->_beginEndEventListeners._rgspCallbacks._parray) )
    SwitchItemFilteredCollection::_UnregisterItemForTitleChanges(
      (SwitchItemFilteredCollection *)((char *)this - 136),
      pItem);
  v9.ptr_ = (IAppLayoutItem *)pItem;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  v6 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                       (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper> *)&this[-1]._spParentSwitchItemCollection,
                       v5,
                       (const Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *)&v9,
                       &itemIndex) == 0;
  Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease((Microsoft::WRL::ComPtr<IObservableItem> *)&v9);
  if ( v6 )
  {
    parray_high = HIDWORD(this->_beginEndEventListeners._rgspCallbacks._parray);
    v9.ptr_ = (IAppLayoutItem *)pItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v8 = BulkItemRemoved;
    if ( parray_high <= 0 )
      v8 = ItemRemoved;
    ObservableObjectArray::_RemoveItem(
      (SwitchItemFilteredCollection *)((char *)this - 136),
      (const Microsoft::WRL::ComPtr<IObservableItem> *)&v9,
      v8);
    Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease((Microsoft::WRL::ComPtr<IObservableItem> *)&v9);
  }
}
