/*
 * XREFs of ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x18033CC90
 * Callers:
 *     ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18033CB10 (-ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18033D5A8 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800F4354 (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18018A794 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ??$FindEx@VElementCompare@ElementHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVElementCompare@ElementHelpers@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18018A8A4 (--$FindEx@VElementCompare@ElementHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElem.c)
 *     ?GetRootElement@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x18032CFA4 (-GetRootElement@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMu.c)
 *     ?SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z @ 0x18032D1F0 (-SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033BFB4 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 */

void __fastcall CVirtualDesktopContainerElement::ItemAddedInternal(
        CVirtualDesktopContainerElement *this,
        IObservableItem *pItem)
{
  char v3; // r15
  IVirtualDesktopElementFactory *ptr; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  IMultitaskingViewElement *v8; // rbx
  IMalloc *v9; // r8
  int v10; // r14d
  unsigned __int64 celem; // rdx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v13; // rdx
  HRESULT v14; // eax
  const ElementHelpers::ElementCompare *v15; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *RootElement; // rax
  bool v17; // bl
  unsigned __int64 tcompare; // [rsp+30h] [rbp-20h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spDesktopMTVElement; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopItemElement> spDesktopElement; // [rsp+98h] [rbp+48h] BYREF

  v3 = 0;
  LODWORD(v21.ptr_) = 0;
  v21.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v21,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v21);
  spDesktopMTVElement.ptr_ = 0LL;
  ptr = this->_spElementFactory.ptr_;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spDesktopMTVElement);
  v6 = ptr->CreateElementForObject(
         ptr,
         pItem,
         this->_spThumbnailFactory.ptr_,
         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
         (void **)&spDesktopMTVElement.ptr_);
  if ( v6 >= 0 )
  {
    spDesktopElement.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(
           &spDesktopMTVElement,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopItemElement> >)&spDesktopElement);
    if ( v7 >= 0 )
    {
      spDesktopElement.ptr_->SetBackgroundSourceRect(spDesktopElement.ptr_, &this->_rcFrame);
      v8 = spDesktopMTVElement.ptr_;
      v21.ptr_ = (IAppLayoutItem *)spDesktopMTVElement.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
      v10 = 0;
      celem = this->_rgDesktopElements._celem;
      if ( celem == this->_rgDesktopElements._celemCapacity
        && (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
                    (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgDesktopElements,
                    celem + 1,
                    v9),
            v10 = v12,
            v12 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x55u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          v12);
      }
      else
      {
        v13 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgDesktopElements._parray[this->_rgDesktopElements._celem++];
        if ( v13 )
        {
          v13->ptr_ = 0LL;
          if ( v13 != &v21 )
          {
            v21.ptr_ = 0LL;
            v13->ptr_ = (IAppLayoutItem *)v8;
          }
        }
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&v21);
      if ( v10 >= 0 )
      {
        v14 = this->AddChild(this, spDesktopMTVElement.ptr_);
        if ( v14 >= 0 )
        {
          LOBYTE(v21.ptr_) = this->_rgDesktopElements._celem == 1;
          ObservableProperty<bool>::operator=(&this->_singleDesktopMode, (bool *)&v21);
          v17 = 0;
          if ( this->_isInitialized )
          {
            RootElement = ElementHelpers::GetRootElement(&v21, (IAppLayoutItem *)this);
            v3 = 1;
            if ( (unsigned __int8)RootElement->ptr_->__vftable[3].Release(RootElement->ptr_) )
              v17 = 1;
          }
          if ( (v3 & 1) != 0 )
            Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&v21);
          if ( v17 )
            ElementHelpers::SetFocusToElement(spDesktopMTVElement.ptr_);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x57u,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
            v14);
          v21.ptr_ = (IAppLayoutItem *)spDesktopMTVElement.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<ElementHelpers::ElementCompare>(
                      &this->_rgDesktopElements,
                      v15,
                      (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&v21,
                      &tcompare) >= 0 )
            CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::RemoveAt(
              &this->_rgDesktopElements,
              tcompare);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&v21);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x52u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDesktopElement);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x4Fu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spDesktopMTVElement);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
