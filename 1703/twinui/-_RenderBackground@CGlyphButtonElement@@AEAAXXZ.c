/*
 * XREFs of ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800DEDDC
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800DE9A0 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180335470 (-v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z.c)
 * Callees:
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE8B0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsHotTracked@CSwitchItemElement@@UEAA_NXZ @ 0x1800E1D40 (-IsHotTracked@CSwitchItemElement@@UEAA_NXZ.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E43E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlyphButtonElement::_RenderBackground(CGlyphButtonElement *this)
{
  WeakReference::CWeakReference<CSwitchItemElement> *ptr; // rcx
  __int64 (__fastcall *Get)(WeakReference::CWeakReference<CSwitchItemElement> *, const _GUID *, void **); // rax
  int v4; // eax
  __int64 v5; // rdx
  bool (__fastcall *IsHotTracked)(IGlyphButtonHost *); // rax
  char v7; // al
  IDCompThumbnail *v8; // rcx
  HRESULT (__fastcall *SetOpacity)(IDCompThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  IGlyphButtonHost *v10; // rcx
  IDCompThumbnail *v11; // rcx
  Microsoft::WRL::ComPtr<IGlyphButtonHost> spHost; // [rsp+40h] [rbp+8h] BYREF
  CGlyphButtonElement *v13; // [rsp+48h] [rbp+10h] BYREF

  if ( this->_spBackground.ptr_ )
  {
    spHost.ptr_ = 0LL;
    ptr = (WeakReference::CWeakReference<CSwitchItemElement> *)this->_spHost.ptr_;
    Get = (__int64 (__fastcall *)(WeakReference::CWeakReference<CSwitchItemElement> *, const _GUID *, void **))ptr->Get;
    if ( Get == WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v4 = WeakReference::CWeakReference<CSwitchItemElement>::Get(
             ptr,
             &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8,
             (void **)&spHost.ptr_);
    else
      v4 = Get(ptr, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, (void **)&spHost.ptr_);
    if ( v4 >= 0 )
    {
      if ( (this->_flags & 1) != 0
        || ((IsHotTracked = spHost.ptr_->IsHotTracked, (char *)IsHotTracked != (char *)CSwitchItemElement::IsHotTracked)
          ? (v7 = ((__int64 (*)(void))IsHotTracked)())
          : (v7 = CSwitchItemElement::IsHotTracked((CSwitchItemElement *)spHost.ptr_)),
            v7) )
      {
        ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))this->_spBackground.ptr_->SetOpacity)(
          this->_spBackground.ptr_,
          v5,
          0LL,
          0LL);
        v11 = this->_spBackground.ptr_;
        v13 = this;
        v11->CustomPaint(
          v11,
          LambdaCustomPaintProc<_lambda_3620ca84e17db7610b457f2d5c27bd2d_,ID2D1DeviceContext *>,
          (__int64)&v13);
      }
      else
      {
        v8 = this->_spBackground.ptr_;
        SetOpacity = v8->SetOpacity;
        if ( (char *)SetOpacity == (char *)CDCompAbstractThumbnail::SetOpacity )
          CDCompAbstractThumbnail::SetOpacity((CDCompAbstractThumbnail *)v8, 0.0, None, 0LL);
        else
          ((void (__fastcall *)(IDCompThumbnail *, HRESULT (__fastcall *)(CDCompAbstractThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *), _QWORD, _QWORD))SetOpacity)(
            v8,
            CDCompAbstractThumbnail::SetOpacity,
            0LL,
            0LL);
      }
    }
    v10 = spHost.ptr_;
    if ( spHost.ptr_ )
    {
      spHost.ptr_ = 0LL;
      v10->Release(v10);
    }
  }
}
