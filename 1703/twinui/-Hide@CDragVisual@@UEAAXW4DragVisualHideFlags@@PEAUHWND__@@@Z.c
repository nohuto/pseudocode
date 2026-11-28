/*
 * XREFs of ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x180491B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x18031FAA8 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x180490EA0 (DCompThumbnailHelpers--DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__&___ptr64_ @ 0x180491060 (Windows--Internal--ComTaskPool--QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__-___ptr64_.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0 @ 0x1804910F0 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::operator() @ 0x180491450 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--operator().c)
 *     ?_TrackMouseLeave@CDragVisual@@AEAAX_N@Z @ 0x180494618 (-_TrackMouseLeave@CDragVisual@@AEAAX_N@Z.c)
 */

void __fastcall CDragVisual::Hide(CDragVisual *this, DragVisualHideFlags flagsHide, CDragVisual *hwndForeground)
{
  char v3; // si
  CDragVisual *v5; // rbx
  Windows::Internal::TaskApartment v6; // ecx
  IDragVisualHost *ptr; // rcx
  IAppLayout *v8; // rcx
  IDCompThumbnail *v9; // rdi
  IAppLayoutItem **v10; // rax
  DCompThumbnailAnimation v11; // r8d
  int v12; // eax
  int *v13; // rdx
  IImmersiveApplication *v14; // rcx
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> pfnDestroyCallback; // [rsp+30h] [rbp-20h] BYREF
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> __that; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> fCloak; // [rsp+70h] [rbp+20h] BYREF
  CDragVisual *v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = hwndForeground;
  v3 = flagsHide;
  if ( HIBYTE(this->_rcInitialRect.top) )
    return;
  v5 = (CDragVisual *)((char *)this - 16);
  fCloak.ptr_ = (IAppLayoutItem *)&this[-1]._ptsDrag;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&fCloak);
  lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pfnDestroyCallback,
    (CDragVisual **)&fCloak,
    &v18);
  if ( !this->_spAccessibleObject.ptr_ && (v3 & 2) != 0 )
    v3 = v3 & 0xF9 | 4;
  if ( (v3 & 1) != 0 )
  {
    ptr = this->_spHost.ptr_;
    LODWORD(fCloak.ptr_) = 1;
    DwmSetWindowAttribute((HWND)ptr, 0xDu, &fCloak, 4u);
    HIDWORD(this->_spCachedThumbnailParent.ptr_) = -1;
    BYTE2(this->_rcInitialRect.top) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppLayout);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAccessibleObject);
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *)&this->gap30);
  }
  else
  {
    if ( (v3 & 2) != 0 )
    {
      v8 = this->_spAppLayout.ptr_;
      HIBYTE(this->_rcInitialRect.top) = 1;
      ((void (__fastcall *)(IAppLayout *))v8->ContainsApp)(v8);
      v9 = (IDCompThumbnail *)this->_spAccessibleObject.ptr_;
      lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
        (IAppLayoutItem **)&pfnDestroyCallback);
      v12 = DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___(
              v9,
              0.0,
              v11,
              v10);
    }
    else
    {
      if ( (v3 & 4) == 0 )
      {
        if ( IsWindowVisible((HWND)this->_spHost.ptr_) )
        {
          CDragVisual::_TrackMouseLeave(v5, 0);
          ShowWindow((HWND)this->_spHost.ptr_, 0);
          v14 = this->_spApp.ptr_;
          if ( v14 )
          {
            LOBYTE(v13) = 1;
            v14->IsRunning(v14, v13);
          }
          if ( LOBYTE(this->_rcInitialRect.left) && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_Hide_Info);
        }
        goto LABEL_19;
      }
      v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e______ptr64_(
              v6,
              (IAppLayoutItem **)&pfnDestroyCallback);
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
