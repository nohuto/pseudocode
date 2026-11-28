/*
 * XREFs of ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180330B68
 * Callers:
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803314C0 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180331530 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_GetDropEffectForDrag(
        CVirtualDesktopItemElement *this,
        IUnknown *pSourceData,
        DropEffect *pEffect)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItem> spSwitchItem; // [rsp+38h] [rbp+10h] BYREF

  *pEffect = Volume;
  spSwitchItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSwitchItem);
  v6 = pSourceData->QueryInterface(pSourceData, &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc, (void **)&spSwitchItem);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !this->_spDesktopItem.ptr_->IsSwitchItemVisibleOnDesktop(this->_spDesktopItem.ptr_, spSwitchItem.ptr_) )
      *pEffect = Scroll;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x260u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSwitchItem);
  return v7;
}
