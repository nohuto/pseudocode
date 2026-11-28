/*
 * XREFs of ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180331530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032F1B0 (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18032F228 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 *     ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180330B68 (-_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180330E4C (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803310D4 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::v_OnDrop(
        CVirtualDesktopItemElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IUnknown *ptr; // rbx
  IUnknown *v6; // rax
  void (__fastcall *v7)(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *); // rdx
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+20h] [rbp-10h] BYREF
  DropEffect effect; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v11; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItem> spSwitchItem; // [rsp+68h] [rbp+38h] BYREF

  v11.ptr_ = dragArgs->m_sourceData.ptr_;
  ptr = v11.ptr_;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v11);
  CVirtualDesktopItemElement::_GetDropEffectForDrag(this, ptr, &effect);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  if ( effect == Scroll )
  {
    this->_lastDropEffect = Volume;
    CVirtualDesktopItemElement::_RenderOverlayVisual(this);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
    v6 = dragArgs->m_sourceData.ptr_;
    spSwitchItem.ptr_ = 0LL;
    v11.ptr_ = v6;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v11);
    Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(
      &v11,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchItem> >)&spSwitchItem);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
    v11.ptr_ = this->_spDesktopItem.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v11);
    v9.ptr_ = (IAppLayoutItem *)spSwitchItem.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem,IVirtualDesktopItem>(
      &this->_spController,
      v7,
      (Microsoft::WRL::ComPtr<ISwitchItem>)&v9,
      (Microsoft::WRL::ComPtr<IVirtualDesktopItem>)&v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSwitchItem);
  }
  result = (unsigned int)effect;
  this->_ignoreHoverUntilLeave = 1;
  return result;
}
