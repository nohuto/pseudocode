/*
 * XREFs of ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x1804582D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x180457598 (DCompThumbnailHelpers--DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__&___ptr64_ @ 0x180457758 (Windows--Internal--ComTaskPool--QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__-___ptr64_.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x1804577E8 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0 @ 0x18045781C (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::operator() @ 0x180457B84 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--operator().c)
 *     ?_TrackMouseLeave@CDragVisual@@AEAAX_N@Z @ 0x18045AEB0 (-_TrackMouseLeave@CDragVisual@@AEAAX_N@Z.c)
 */

void __fastcall CDragVisual::Hide(CDragVisual *this, DragVisualHideFlags flagsHide, CDragVisual *hwndForeground)
{
  char v3; // si
  CDragVisual *v5; // rbx
  Windows::Internal::TaskApartment v6; // ecx
  IDCompThumbnail *ptr; // rcx
  IImmersiveApplication *v8; // rcx
  IAppLayout *v9; // rdi
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> *v10; // rax
  DCompThumbnailAnimation v11; // r8d
  int v12; // eax
  IDCompThumbnailParent **v13; // rdx
  ISwitchThumbnailFactory *v14; // rcx
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> pfnDestroyCallback; // [rsp+30h] [rbp-20h] BYREF
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> __that; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> fCloak; // [rsp+70h] [rbp+20h] BYREF
  CDragVisual *v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = hwndForeground;
  v3 = flagsHide;
  if ( HIBYTE(this->_rcThumbnail.bottom) )
    return;
  v5 = (CDragVisual *)((char *)this - 24);
  fCloak.ptr_ = (IAppLayoutItem *)&this[-1]._pointerIdDown;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&fCloak);
  lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pfnDestroyCallback,
    (CDragVisual **)&fCloak,
    &v18);
  if ( !this->_spAppLayout.ptr_ && (v3 & 2) != 0 )
    v3 = v3 & 0xF9 | 4;
  if ( (v3 & 1) != 0 )
  {
    ptr = this->_spCachedThumbnailParent.ptr_;
    LODWORD(fCloak.ptr_) = 1;
    DwmSetWindowAttribute((HWND)ptr, 0xDu, &fCloak, 4u);
    HIDWORD(this->_spCachedThumbnail.ptr_) = -1;
    BYTE2(this->_rcThumbnail.bottom) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spApp);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppLayout);
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>);
  }
  else
  {
    if ( (v3 & 2) != 0 )
    {
      v8 = this->_spApp.ptr_;
      HIBYTE(this->_rcThumbnail.bottom) = 1;
      ((void (__fastcall *)(IImmersiveApplication *))v8->ContainsStronglyNamedWindow)(v8);
      v9 = this->_spAppLayout.ptr_;
      lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
        (IAppLayoutItem **)&pfnDestroyCallback);
      v12 = DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___(
              (IDCompThumbnail *)v9,
              0.0,
              v11,
              v10);
    }
    else
    {
      if ( (v3 & 4) == 0 )
      {
        if ( IsWindowVisible((HWND)this->_spCachedThumbnailParent.ptr_) )
        {
          CDragVisual::_TrackMouseLeave(v5, 0);
          ShowWindow((HWND)this->_spCachedThumbnailParent.ptr_, 0);
          v14 = this->_spThumbnailFactory.ptr_;
          if ( v14 )
          {
            LOBYTE(v13) = 1;
            v14->GetRootVisual(v14, v13);
          }
          if ( LOBYTE(this->_rcThumbnail.right)
            && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &DragVisual_Hide_Info);
          }
        }
        goto LABEL_19;
      }
      v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e______ptr64_(
              v6,
              &pfnDestroyCallback);
    }
    if ( v12 < 0 )
      lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::operator()(&pfnDestroyCallback);
  }
LABEL_19:
  if ( pfnDestroyCallback.spThis.ptr_ )
    pfnDestroyCallback.spThis.ptr_->Release(pfnDestroyCallback.spThis.ptr_);
  if ( v5 )
    v5->Release(v5);
}
