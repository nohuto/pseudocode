/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E43E0
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800DC278 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800DEDDC (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800DEEC0 (-Repaint@CGlyphButtonElement@@UEAAXXZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800E12E0 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800E3640 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802492CC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024BDF0 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(
        CDCompAbstractThumbnail *this,
        long double opacity,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v4; // r14
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v9; // rcx
  ISwitchThumbnailDeviceManager *ptr; // rbx
  HRESULT inited; // eax
  IDCompositionVisual2 *v12; // rcx
  HRESULT v13; // eax
  unsigned int v14; // esi
  HRESULT Storyboard; // eax
  unsigned int v16; // edx
  ICallingProcessInfo *v17; // rdi
  ICallingProcessInfo_vtbl *v18; // rsi
  const _GUID *v19; // rdx
  HRESULT v20; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v23; // [rsp+70h] [rbp+8h] BYREF
  long double pValues; // [rsp+78h] [rbp+10h] BYREF

  pValues = opacity;
  v4 = (CDCompAbstractThumbnail *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    AddRef = v4->AddRef;
    v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1]._scale[1];
    if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v9);
    else
      AddRef(v9);
  }
  ptr = v4->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef(v4->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    ptr->BeginUpdates(ptr, &GUID_NULL);
    ptr->Release(ptr);
  }
  if ( animation )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v4);
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x145u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        inited);
  }
  if ( this->_spBorderScaleAnimationVariable.ptr_ )
  {
    v23.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v4, (IUIAnimationStoryboard2 **)&v23, animation, pHandler);
    v14 = Storyboard;
    if ( Storyboard >= 0 )
    {
      v17 = v23.ptr_;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v4,
                     (unsigned int)animation,
                     2LL,
                     (IUIAnimationStoryboard2 *)v23.ptr_,
                     this->_spBorderScaleAnimationVariable.ptr_,
                     &pValues,
                     1u);
      v14 = Storyboard;
      if ( Storyboard >= 0 )
      {
        v18 = v17->__vftable;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_fMaintainAspectRatio + 64LL))(*(_QWORD *)&this->_fMaintainAspectRatio);
        v20 = v18[3].QueryInterface(v17, v19, 0LL);
        v14 = v20;
        if ( v20 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x152u,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            v20);
        goto LABEL_20;
      }
      v16 = 337;
    }
    else
    {
      v16 = 336;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Storyboard);
LABEL_20:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    goto LABEL_21;
  }
  v12 = this->_spFrameVisual.ptr_;
  this->_scale[0] = pValues;
  v13 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))v12->SetOffsetX)(v12);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14Bu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v13);
LABEL_21:
  if ( ptr )
  {
    ptr->EndUpdates(ptr, 0);
    ptr->Release(ptr);
  }
  v4->Release(v4);
  return v14;
}
