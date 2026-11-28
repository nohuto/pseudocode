/*
 * XREFs of ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18033E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___ @ 0x18033E0F8 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_3f14cb8a0624f11503591536414ec.c)
 *     CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163_____ @ 0x18033E1A0 (CTSimpleFixedArray_ItemAnimationCoordinatorBase--ComponentInfo_CSimpleArrayStandardCompareHelper.c)
 *     CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_d5d2a6af1ced9d053db9073db41e3d92_____ @ 0x18033E314 (CTSimpleFixedArray_ItemAnimationCoordinatorBase--PositionChangedInfo_CSimpleArraySt_ea_18033E314.c)
 *     ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18033E430 (--0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18033E46C (--0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18033E4A8 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     _lambda_88032d98673c75c82401aed8ec27639f_::operator() @ 0x18033E4EC (_lambda_88032d98673c75c82401aed8ec27639f_--operator().c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ItemAnimationCoordinatorBase::BeginAnimation(ItemAnimationCoordinatorBase *this)
{
  ItemAnimationCoordinatorBase::ComponentInfo *parray; // rsi
  ItemAnimationCoordinatorBase::ComponentInfo *i; // r14
  bool v4; // bl
  ItemAnimationCoordinatorBase_vtbl *v5; // rax
  IDCompBatchAnimationCallback *v6; // r8
  HRESULT AnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f; // ebx
  ItemAnimationCoordinatorBase::ItemRemovedInfo *v8; // rsi
  ItemAnimationCoordinatorBase::ItemRemovedInfo *v9; // rbx
  HRESULT v10; // eax
  ItemAnimationCoordinatorBase::ComponentInfo *v11; // r14
  ItemAnimationCoordinatorBase::ComponentInfo *j; // rsi
  bool v13; // bl
  ItemAnimationCoordinatorBase_vtbl *v14; // rax
  ItemAnimationCoordinatorBase::ComponentInfo *v15; // r14
  ItemAnimationCoordinatorBase::ComponentInfo *k; // rsi
  bool v17; // bl
  Geometry::CRect oldPosition; // xmm0
  ItemAnimationCoordinatorBase_vtbl *v19; // rax
  ItemAnimationCoordinatorBase::PositionChangedInfo *v20; // r14
  ItemAnimationCoordinatorBase::PositionChangedInfo *v21; // rsi
  bool v22; // bl
  _BOOL8 v23; // r15
  ItemAnimationCoordinatorBase::ClipChangedInfo *v24; // rbx
  ItemAnimationCoordinatorBase::ClipChangedInfo *v25; // r14
  Geometry::CRect *p_newClip; // rsi
  unsigned __int64 ptr; // rcx
  void (__fastcall *AnimateClipChangedElement)(ItemAnimationCoordinatorBase *, const ItemAnimationCoordinatorBase::ClipChangedInfo *); // rax
  IDCompBatchAnimationCallback *v29; // rcx
  CLambdaCompareHelper<<lambda_02b9daef8f100c523177686569a95163> > comparer; // [rsp+38h] [rbp-D0h] BYREF
  ItemAnimationCoordinatorBase::PositionChangedInfo t; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 piElem; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v34[2]; // [rsp+A0h] [rbp-68h] BYREF
  ItemAnimationCoordinatorBase::PositionChangedInfo elementInfo; // [rsp+B0h] [rbp-58h] BYREF
  ItemAnimationCoordinatorBase::ComponentInfo element_8; // [rsp+E8h] [rbp-20h] OVERLAPPED BYREF
  void *retaddr; // [rsp+140h] [rbp+38h]

  comparer.m_lambda.elementInfo = (ItemAnimationCoordinatorBase::PositionChangedInfo *)this->m_dcompFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&comparer);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (DCompThumbnailHelpers::CDCompFactoryBatcher *)&t.oldPosition.bottom,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&comparer,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&comparer);
  this->m_gatheringElements = 0;
  parray = this->m_addedElements._parray;
  for ( i = &parray[this->m_addedElements._celem]; parray != i; ++parray )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(&element_8, parray);
    memset_0(&elementInfo.type, 0, 0x2CuLL);
    t.element.ptr_ = (IAnimatableMultitaskingViewElement *)&element_8;
    v4 = (int)CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_d5d2a6af1ced9d053db9073db41e3d92_____(
                (const CLambdaCompareHelper<<lambda_d5d2a6af1ced9d053db9073db41e3d92> > *)&this->m_movedElements,
                &t,
                (const ItemAnimationCoordinatorBase::PositionChangedInfo *)&elementInfo.type,
                &comparer) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementInfo.type);
    if ( v4 )
    {
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)&elementInfo.type,
        &element_8);
      v5 = this->__vftable;
      *(Geometry::CRect *)&elementInfo.oldPosition.bottom = this->m_movedElements._parray[(__int64)comparer.m_lambda.elementInfo].newPosition;
      v5->AnimateAddedElement(this, (const ItemAnimationCoordinatorBase::ComponentInfo *)&elementInfo.type);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementInfo.oldPosition.top);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element_8.element);
  }
  *(_QWORD *)&t.oldPosition.top = 0LL;
  t.element.ptr_ = (IAnimatableMultitaskingViewElement *)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&t);
  t.element.ptr_ = (IAnimatableMultitaskingViewElement *)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&t);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&t.oldPosition.top);
  comparer.m_lambda.elementInfo = (ItemAnimationCoordinatorBase::PositionChangedInfo *)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&comparer);
  *(_QWORD *)&t.oldPosition.top = 0LL;
  comparer.m_lambda.elementInfo = (ItemAnimationCoordinatorBase::PositionChangedInfo *)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&comparer);
  AnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___(0, (ItemAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_88032d98673c75c82401aed8ec27639f>)&comparer, v6, (IUIAnimationStoryboardEventHandler2 **)&t.oldPosition.top);
  this->Release(this);
  if ( AnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f >= 0 )
  {
    v8 = this->m_removedElements._parray;
    v9 = &v8[this->m_removedElements._celem];
    while ( v8 != v9 )
    {
      ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
        (ItemAnimationCoordinatorBase::ItemRemovedInfo *)&t,
        v8);
      v10 = this->AnimateRemovedElement(
              this,
              (const ItemAnimationCoordinatorBase::ItemRemovedInfo *)&t,
              *(IUIAnimationStoryboardEventHandler2 **)&t.oldPosition.top);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x91u,
          "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
          v10);
        t.element.ptr_->RemoveAllDescendants(t.element.ptr_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&t.type);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&t);
      ++v8;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8Du,
      "shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      AnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f);
    lambda_88032d98673c75c82401aed8ec27639f_::operator()((__int64 *)&t);
  }
  v11 = this->m_shownElements._parray;
  for ( j = &v11[this->m_shownElements._celem]; v11 != j; ++v11 )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(&element_8, v11);
    memset_0(&elementInfo.type, 0, 0x2CuLL);
    t.element.ptr_ = (IAnimatableMultitaskingViewElement *)&element_8;
    v13 = (int)CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_d5d2a6af1ced9d053db9073db41e3d92_____(
                 (const CLambdaCompareHelper<<lambda_d5d2a6af1ced9d053db9073db41e3d92> > *)&this->m_movedElements,
                 &t,
                 (const ItemAnimationCoordinatorBase::PositionChangedInfo *)&elementInfo.type,
                 &comparer) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementInfo.type);
    if ( v13 )
    {
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)&elementInfo.type,
        &element_8);
      v14 = this->__vftable;
      *(Geometry::CRect *)&elementInfo.oldPosition.bottom = this->m_movedElements._parray[(__int64)comparer.m_lambda.elementInfo].newPosition;
      v14->AnimateShownElement(this, (const ItemAnimationCoordinatorBase::ComponentInfo *)&elementInfo.type);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementInfo.oldPosition.top);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element_8.element);
  }
  v15 = this->m_hiddenElements._parray;
  for ( k = &v15[this->m_hiddenElements._celem]; v15 != k; ++v15 )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
      (ItemAnimationCoordinatorBase::ComponentInfo *)&elementInfo.type,
      v15);
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
      &element_8,
      (const ItemAnimationCoordinatorBase::ComponentInfo *)&elementInfo.type);
    memset_0(&t.newPosition.bottom, 0, 0x2CuLL);
    t.element.ptr_ = (IAnimatableMultitaskingViewElement *)&elementInfo.type;
    v17 = (int)CTSimpleFixedArray_ItemAnimationCoordinatorBase::PositionChangedInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::PositionChangedInfo___::FindEx_CLambdaCompareHelper__lambda_d5d2a6af1ced9d053db9073db41e3d92_____(
                 (const CLambdaCompareHelper<<lambda_d5d2a6af1ced9d053db9073db41e3d92> > *)&this->m_movedElements,
                 &t,
                 (const ItemAnimationCoordinatorBase::PositionChangedInfo *)&t.newPosition.bottom,
                 &comparer) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&t.newPosition.bottom);
    if ( v17 )
      oldPosition = this->m_movedElements._parray[(__int64)comparer.m_lambda.elementInfo].oldPosition;
    else
      oldPosition = *(Geometry::CRect *)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**(_QWORD **)&elementInfo.oldPosition.top
                                                                                              + 88LL))(
                                          *(_QWORD *)&elementInfo.oldPosition.top,
                                          &piElem);
    v19 = this->__vftable;
    element_8.position = oldPosition;
    v19->AnimateHiddenElement(this, &element_8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element_8.element);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementInfo.oldPosition.top);
  }
  v20 = this->m_movedElements._parray;
  v21 = &v20[this->m_movedElements._celem];
  while ( v20 != v21 )
  {
    ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
      (ItemAnimationCoordinatorBase::PositionChangedInfo *)&elementInfo.type,
      v20);
    t.element.ptr_ = (IAnimatableMultitaskingViewElement *)&elementInfo.type;
    v34[0].ptr_ = 0LL;
    piElem = 0LL;
    v34[1].ptr_ = 0LL;
    elementInfo.element.ptr_ = 0LL;
    v22 = (int)CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163_____(
                 (const CLambdaCompareHelper<<lambda_02b9daef8f100c523177686569a95163> > *)&this->m_addedElements,
                 (const ItemAnimationCoordinatorBase::ComponentInfo *)&t,
                 (const ItemAnimationCoordinatorBase::ComponentInfo *)&piElem,
                 &comparer) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
    v34[0].ptr_ = 0LL;
    piElem = 0LL;
    v34[1].ptr_ = 0LL;
    elementInfo.element.ptr_ = 0LL;
    v23 = (int)CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163_____(
                 (const CLambdaCompareHelper<<lambda_02b9daef8f100c523177686569a95163> > *)&this->m_shownElements,
                 (const ItemAnimationCoordinatorBase::ComponentInfo *)&t,
                 (const ItemAnimationCoordinatorBase::ComponentInfo *)&piElem,
                 &comparer) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
    if ( !v22 && !v23 )
      this->AnimatePositionChanged(this, (const ItemAnimationCoordinatorBase::PositionChangedInfo *)&elementInfo.type);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementInfo.type);
    ++v20;
  }
  v24 = this->m_clipChangedElements._parray;
  v25 = &v24[this->m_clipChangedElements._celem];
  if ( v24 != v25 )
  {
    p_newClip = &v24->newClip;
    do
    {
      ptr = (unsigned __int64)v24->element.ptr_;
      piElem = ptr;
      if ( ptr )
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)ptr + 8LL))(ptr);
      AnimateClipChangedElement = this->AnimateClipChangedElement;
      *(Geometry::CRect *)&v34[0].ptr_ = *p_newClip;
      AnimateClipChangedElement(this, (const ItemAnimationCoordinatorBase::ClipChangedInfo *)&piElem);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&piElem);
      ++v24;
      p_newClip = (Geometry::CRect *)((char *)p_newClip + 24);
    }
    while ( v24 != v25 );
  }
  this->m_batcher._spBatcher.ptr_->EndUpdates(this->m_batcher._spBatcher.ptr_, 0);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&this->m_batcher._spBatcher);
  v29 = this->m_batcher._spAnimationCallback.ptr_;
  if ( v29 )
  {
    v29->OnEndBatchUpdate(v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_batcher._spAnimationCallback);
  }
  this->Release(this);
  this->Release(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&t.oldPosition.top);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&t.oldPosition.bottom);
  return 0LL;
}
