/*
 * XREFs of ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z @ 0x180493804
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494DE8 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180494988 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::_OnAppWindowSizeChanged(CDragVisual *this, void *hThumb)
{
  IImmersiveApplication *ptr; // rbx
  IDCompThumbnail *v5; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spAppWindow; // [rsp+48h] [rbp-38h] BYREF
  HWND__ *hwndApp; // [rsp+50h] [rbp-30h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+58h] [rbp-28h] BYREF
  Geometry::CRect rcAppNew; // [rsp+68h] [rbp-18h] BYREF

  if ( !this->_fFadingOut && this->_spApp.ptr_ )
  {
    v6.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v6,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v6);
    spAppWindow.ptr_ = 0LL;
    ptr = this->_spApp.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
    if ( ptr->GetWindows(ptr, IAGWF_FRAME, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spAppWindow.ptr_) >= 0
      && spAppWindow.ptr_->GetNativeWindow(spAppWindow.ptr_, &hwndApp) >= 0 )
    {
      *(_QWORD *)&rcAppNew.left = 0LL;
      *(_QWORD *)&rcAppNew.right = 0LL;
      GetWindowRect(hwndApp, &rcAppNew);
      if ( !EqualRect(&this->_rcWindow, &rcAppNew) )
      {
        if ( this->_spThumbnail.ptr_ == this->_spThumbnailParent.ptr_ )
        {
          CopyRect(&this->_rcWindow, &rcAppNew);
          if ( !this->_fInitialPosition )
            CDragVisual::_UpdateThumbnailRect(this, this->_mode);
          v5 = this->_spThumbnail.ptr_;
          if ( v5 )
          {
            LODWORD(v6.ptr_) = this->_rcWindow.right - this->_rcWindow.left;
            HIDWORD(v6.ptr_) = this->_rcWindow.bottom - this->_rcWindow.top;
            v5->SourceSizeChanged(v5, hThumb, (const tagSIZE *)&v6, &this->_rcThumbnail, None, 0LL);
          }
        }
        else
        {
          this->SetApp(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisual,Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<ITempAppVisualHost,Microsoft::WRL::Details::Nil> > > >,1,0>,
            this->_spApp.ptr_);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  }
}
