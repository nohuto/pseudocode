/*
 * XREFs of ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1802F2AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800CEC58 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800CF220 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x1802F3218 (-_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 */

void __fastcall SwitchItemFilteredCollection::ItemAdded(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pSource,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *pItem)
{
  ObservableObjectArray *v5; // rsi
  int Ptr_high; // ebx
  unsigned __int64 v7; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_beginEndEventListeners._lock.0 )
    SwitchItemFilteredCollection::_RegisterItemForTitleChanges(
      (SwitchItemFilteredCollection *)((char *)this - 144),
      pItem);
  v5 = (SwitchItemFilteredCollection *)((char *)this - 144);
  if ( SwitchItemFilteredCollection::_ItemMeetsFilterCriteria(
         (SwitchItemFilteredCollection *)((char *)this - 144),
         pItem) )
  {
    Ptr_high = HIDWORD(this->_beginEndEventListeners._lock.Ptr);
    v8.ptr_ = (IAppLayoutItem *)pItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    v7 = 2LL;
    if ( Ptr_high <= 0 )
      v7 = 0LL;
    ObservableObjectArray::_AddItem(v5, (const Microsoft::WRL::ComPtr<IObservableItem> *)&v8, v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8);
  }
}
