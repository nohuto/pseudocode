/*
 * XREFs of ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18031FC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800ED6B8 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800EE000 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x1803203D4 (-_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 */

void __fastcall SwitchItemFilteredCollection::ItemAdded(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pSource,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItem)
{
  ObservableObjectArray *v5; // rsi
  int parray_high; // ebx
  __int64 v7; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->_beginEndEventListeners._rgspCallbacks._parray) )
    SwitchItemFilteredCollection::_RegisterItemForTitleChanges(
      (SwitchItemFilteredCollection *)((char *)this - 136),
      pItem);
  v5 = (SwitchItemFilteredCollection *)((char *)this - 136);
  if ( SwitchItemFilteredCollection::_ItemMeetsFilterCriteria(
         (SwitchItemFilteredCollection *)((char *)this - 136),
         pItem) )
  {
    parray_high = HIDWORD(this->_beginEndEventListeners._rgspCallbacks._parray);
    v8.ptr_ = (IAppLayoutItem *)pItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    v7 = 2LL;
    if ( parray_high <= 0 )
      v7 = 0LL;
    ObservableObjectArray::_AddItem(v5, (const Microsoft::WRL::ComPtr<IObservableItem> *)&v8, (IMalloc *)v7);
    Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease((Microsoft::WRL::ComPtr<IObservableItem> *)&v8);
  }
}
