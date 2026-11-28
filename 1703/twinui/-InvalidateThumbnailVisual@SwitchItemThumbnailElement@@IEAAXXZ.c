/*
 * XREFs of ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x180336EB0
 * Callers:
 *     ObservablePropertyCallback__lambda_3d6638088535fad8bc54773006e1fbb5___::Run @ 0x180337010 (ObservablePropertyCallback__lambda_3d6638088535fad8bc54773006e1fbb5___--Run.c)
 *     ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x180337260 (-ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemThumbnailElement::InvalidateThumbnailVisual(SwitchItemThumbnailElement *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edx
  ObservableProperty<HWND__ *> *v4; // rax
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<ISwitchItemElement> parentElement; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+48h] [rbp+18h] BYREF
  Geometry::CSize sourceSize; // [rsp+50h] [rbp+20h] BYREF

  parentElement.ptr_ = 0LL;
  sourceSize.cx = 0;
  sourceSize.cy = 0;
  if ( this->_spParentElement.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentElement);
    v2 = this->_spParentElement.ptr_->QueryInterface(
           this->_spParentElement.ptr_,
           &GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe,
           (void **)&parentElement);
    if ( v2 >= 0 )
    {
      v4 = this->m_switchItem.ptr_->GetWindowForThumbnail(this->m_switchItem.ptr_);
      v2 = DwmpQueryWindowThumbnailSourceSize(v4->_pProp, 0LL, &sourceSize);
      if ( v2 >= 0 )
      {
        v8.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
        DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
          &batch,
          (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v8,
          &GUID_NULL,
          0LL);
        Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v8);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_thumbnailVisual);
        parentElement.ptr_->SetThumbnailSourceSize(parentElement.ptr_, &sourceSize);
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
        goto LABEL_8;
      }
      v3 = 345;
    }
    else
    {
      v3 = 344;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v3,
      "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      v2);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentElement);
}
