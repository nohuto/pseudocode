/*
 * XREFs of ?_EvictAllItems@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@PEA_N@Z @ 0x1804E2624
 * Callers:
 *     ?SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x180465870 (-SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E306C (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804643F0 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E2A3C (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_EvictAllItems(
        CAppLayoutOperation *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pExemptView,
        unsigned int evictType,
        bool *pfExemptViewFound)
{
  int v8; // eax
  bool v9; // si
  unsigned int v10; // r13d
  IAppLayoutBuilder *ptr; // rbx
  HRESULT v12; // eax
  HRESULT v13; // ebx
  IAppLayoutItem *v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> spLayoutItem; // [rsp+38h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> spLayoutItemBuilder; // [rsp+40h] [rbp-28h] BYREF
  Geometry::CRect rcEmpty; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]

  if ( pfExemptViewFound )
    *pfExemptViewFound = 0;
  if ( evictType > 0xA || (v8 = 1470, !_bittest(&v8, evictType)) )
  {
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x139u,
      "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
      -2147024809);
    return (unsigned int)v13;
  }
  this->_spAppLayoutNew.ptr_->RemoveItemsByType(this->_spAppLayoutNew.ptr_, ALIT_GUTTER|ALIT_BUFFER);
  v9 = 0;
  v10 = this->_spAppLayoutNew.ptr_->GetItemCount(this->_spAppLayoutNew.ptr_);
  if ( !v10 )
    goto LABEL_16;
  do
  {
    spLayoutItem.ptr_ = 0LL;
    ptr = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutItem);
    v12 = ptr->GetItem(ptr, v10 - 1, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spLayoutItem.ptr_);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x143u,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v12);
      goto LABEL_25;
    }
    spView.ptr_ = 0LL;
    v14 = spLayoutItem.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    v15 = v14->GetView(v14, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spView.ptr_);
    v13 = v15;
    if ( v15 < 0 )
    {
      v18 = 325;
      goto LABEL_22;
    }
    if ( !v9
      && pExemptView
      && (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spView.ptr_,
                         pExemptView) )
    {
      spLayoutItemBuilder.ptr_ = 0LL;
      v9 = 1;
      v16 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(
              &spLayoutItem,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> >)&spLayoutItemBuilder);
      v13 = v16;
      if ( v16 >= 0 )
      {
        *(_QWORD *)&rcEmpty.left = 0LL;
        *(_QWORD *)&rcEmpty.right = 0LL;
        spLayoutItemBuilder.ptr_->SetRect(spLayoutItemBuilder.ptr_, ALRT_LAYOUT, &rcEmpty);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLayoutItemBuilder);
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x14Eu,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLayoutItemBuilder);
LABEL_23:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutItem);
      return (unsigned int)v13;
    }
    v15 = CAppLayoutOperation::_EvictView(this, spView.ptr_, (APP_LAYOUT_ANIMATION_TYPE)evictType);
    v13 = v15;
    if ( v15 < 0 )
    {
      v18 = 340;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v18,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v15);
      goto LABEL_23;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutItem);
    --v10;
  }
  while ( v10 );
  if ( v9 )
    goto LABEL_26;
LABEL_16:
  v13 = this->_spAppLayoutNew.ptr_->AddBuffer(this->_spAppLayoutNew.ptr_, ALIL_LEFT, 0LL, 0LL);
  if ( v13 < 0 )
  {
    v17 = 348;
    goto LABEL_18;
  }
LABEL_26:
  v13 = CAppLayoutOperation::_FinalizeLayout(this, Telemetry);
  if ( v13 >= 0 )
  {
    if ( pfExemptViewFound )
      *pfExemptViewFound = v9;
    return 0LL;
  }
  else
  {
    v17 = 351;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
      v13);
    return (unsigned int)v13;
  }
}
