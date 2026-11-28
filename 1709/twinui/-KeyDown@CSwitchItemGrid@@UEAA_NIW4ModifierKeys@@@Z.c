/*
 * XREFs of ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D1490
 * Callers:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800C1260 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800C1BE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800D12D0 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3C24 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1800E7710 (-MapToChildNavDir@ElementHelpers@@YAII@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSwitchItemGrid::KeyDown(CSwitchItemGrid *this, __int64 vk, __int64 modifiers)
{
  char v3; // si
  unsigned int v5; // ebx
  int v6; // edx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *ptr; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *Navigate)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, IMultitaskingViewElement *, unsigned int, NavigationType); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v9; // rcx
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v11; // rcx
  void (*Release)(void); // rax
  unsigned int v14; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *v15)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, IMultitaskingViewElement *, unsigned int, NavigationType); // r10
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v16; // rax
  IMultitaskingViewElement *v17; // rcx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spNewFocus; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( (_DWORD)vk == 9 || (unsigned int)(vk - 37) <= 3 )
  {
    v5 = 0;
    v3 = 1;
    v6 = vk - 9;
    if ( v6 )
    {
      v18 = v6 - 28;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
              v5 = 2;
          }
          else
          {
            v5 = 4;
          }
        }
        else
        {
          v5 = 1;
        }
      }
      else
      {
        v5 = 3;
      }
    }
    else
    {
      v5 = ((modifiers & 4) != 0) + 5;
    }
    if ( !this->_spChildFocus.ptr_ )
      v5 = ElementHelpers::MapToChildNavDir(v5);
    ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)this->_spChildFocus.ptr_;
    Navigate = this->Navigate;
    if ( (char *)Navigate == (char *)CMultitaskingViewElementBase::Navigate )
      CMultitaskingViewElementBase::Navigate(this, &spNewFocus, ptr, v5, Mouse);
    else
      Navigate(this, &spNewFocus, ptr, v5, Mouse);
    v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)spNewFocus.ptr_;
    if ( spNewFocus.ptr_
      || ((v14 = ElementHelpers::MapToChildNavDir(v5),
           v15 = this->Navigate,
           (char *)v15 != (char *)CMultitaskingViewElementBase::Navigate)
        ? (v16 = v15(this, &result, 0LL, v14, Mouse))
        : (v16 = CMultitaskingViewElementBase::Navigate(this, &result, 0LL, v14, Mouse)),
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&spNewFocus, v16),
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result),
          (v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)spNewFocus.ptr_) != 0LL) )
    {
      SetChildFocus = this->SetChildFocus;
      if ( (char *)SetChildFocus == (char *)CSwitchItemGrid::SetChildFocus )
        CSwitchItemGrid::SetChildFocus(this, v9);
      else
        SetChildFocus(this, v9);
      v11 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)spNewFocus.ptr_;
      if ( spNewFocus.ptr_ )
      {
        spNewFocus.ptr_ = 0LL;
        Release = (void (*)(void))v11->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v11);
        else
          Release();
      }
    }
  }
  else
  {
    v17 = this->_spChildFocus.ptr_;
    if ( v17 )
      return v17->KeyDown(v17, vk, (ModifierKeys)modifiers);
  }
  return v3;
}
