/*
 * XREFs of ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180332580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032F1B0 (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x180331760 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YA.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::v_OnDrop(
        CVirtualDesktopNewElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  unsigned int v4; // edi
  void (__fastcall *v5)(IVirtualDesktopItemController *, ISwitchItem *); // rdx
  Microsoft::WRL::ComPtr<ISwitchItem> switchItem; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v8; // [rsp+38h] [rbp+18h] BYREF

  v4 = 0;
  v8.ptr_ = dragArgs->m_sourceData.ptr_;
  switchItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v8);
  Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(
    &v8,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchItem> >)&switchItem);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  if ( !this->m_controller.ptr_->IsSwitchItemPinned(this->m_controller.ptr_, switchItem.ptr_) )
  {
    v8.ptr_ = switchItem.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v8);
    AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem>(
      &this->m_controller,
      v5,
      (Microsoft::WRL::ComPtr<ISwitchItem>)&v8);
    v4 = 1;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&switchItem);
  return v4;
}
