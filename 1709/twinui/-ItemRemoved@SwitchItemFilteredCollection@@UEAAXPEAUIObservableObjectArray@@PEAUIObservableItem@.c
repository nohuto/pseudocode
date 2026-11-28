/*
 * XREFs of ?ItemRemoved@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1802F2BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180161600 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 *     ?_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x1802F32B8 (-_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1802FA238 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 */

void __fastcall SwitchItemFilteredCollection::ItemRemoved(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pSource,
        IObservableItem *pItem)
{
  const ComPtrCompareHelper *v5; // rdx
  bool v6; // bl
  int Ptr_high; // ebx
  ObservableArrayOperation v8; // r8d
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 itemIndex; // [rsp+50h] [rbp+18h] BYREF

  if ( this->_beginEndEventListeners._lock.0 )
    SwitchItemFilteredCollection::_UnregisterItemForTitleChanges(
      (SwitchItemFilteredCollection *)((char *)this - 144),
      pItem);
  v9.ptr_ = (IAppLayoutItem *)pItem;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  v6 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                       (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper> *)&this[-1]._spParentSwitchItemCollection,
                       v5,
                       (const Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *)&v9,
                       &itemIndex) == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9);
  if ( v6 )
  {
    Ptr_high = HIDWORD(this->_beginEndEventListeners._lock.Ptr);
    v9.ptr_ = (IAppLayoutItem *)pItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v8 = BulkItemRemoved;
    if ( Ptr_high <= 0 )
      v8 = ItemRemoved;
    ObservableObjectArray::_RemoveItem(
      (SwitchItemFilteredCollection *)((char *)this - 144),
      (const Microsoft::WRL::ComPtr<IObservableItem> *)&v9,
      v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9);
  }
}
