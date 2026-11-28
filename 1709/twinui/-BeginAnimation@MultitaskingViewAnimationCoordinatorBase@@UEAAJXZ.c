/*
 * XREFs of ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180307120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CDCompBatchAnimationCallback_CreateInstance__lambda_55e0f220ed6030f2589a6e9858a32f89___ @ 0x180306664 (CDCompBatchAnimationCallback_CreateInstance__lambda_55e0f220ed6030f2589a6e9858a32f89___.c)
 *     _lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_ @ 0x1803068E0 (_lambda_55e0f220ed6030f2589a6e9858a32f89_--_lambda_55e0f220ed6030f2589a6e9858a32f89_.c)
 *     ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180306978 (--0-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UISwitchItemElement@@@@AEAAXXZ @ 0x1803077D8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UISwitchItemElement@@@@AEAAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUHWND__@@V?$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUHWND__@@AEBV?$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@PEAV345@@Z @ 0x180308158 (-_AddUpdateItem@-$CSimpleHashTable@PEAUHWND__@@V-$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V-.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d064b___lambda_ce3300e2c568934d15624d64d17a11bc___ @ 0x180457364 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d0.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::BeginAnimation(
        MultitaskingViewAnimationCoordinatorBase *this)
{
  MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *v2; // rax
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> *p_m_frameElement; // r15
  IAnimatableMultitaskingViewFrame *ptr; // rbx
  __int128 v5; // xmm1
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IAnimatableMultitaskingViewFrame *v8; // rbx
  IAnimatableMultitaskingViewFrame *v9; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  IUnknown *v12; // rbx
  HRESULT v13; // eax
  ObjectArrayAdapter<ISwitchItemElement>::Iterator *p_m_currentObject; // rcx
  ITaskService *v15; // rbx
  _QWORD *v16; // rax
  char v17; // di
  int v18; // edx
  HRESULT updated; // eax
  MultitaskingViewAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_55e0f220ed6030f2589a6e9858a32f89> *v20; // rax
  HWND v21; // rax
  const char *v22; // r9
  IDCompBatchAnimationCallback *v23; // r8
  CDragVisual::_UpdateThumbnail::__l8::<lambda_ce3300e2c568934d15624d64d17a11bc> v24; // dl
  DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_bbeb76a51bfb926050d075f4007d064b> v25; // cl
  __int64 v26; // rdx
  ISwitchItemElement *v27; // rcx
  HRESULT v28; // eax
  HRESULT v29; // eax
  IAnimatableMultitaskingViewElement *v30; // rcx
  HRESULT v31; // eax
  HRESULT v32; // eax
  IMultitaskingViewElement *v33; // rcx
  HRESULT v34; // eax
  HRESULT v35; // eax
  IObjectArray *v36; // rcx
  unsigned int v37; // edx
  unsigned int i; // edi
  Microsoft::WRL::ComPtr<ISwitchItemElement> *v40; // [rsp+28h] [rbp-E0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> storyboardHandler; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> backgroundThumbnail; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemElement> switchItem; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> rootThumbnail; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> virtualDesktopContainerElement; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> gridElement; // [rsp+60h] [rbp-A8h] BYREF
  MultitaskingViewAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_55e0f220ed6030f2589a6e9858a32f89> animationFinishedCallback; // [rsp+68h] [rbp-A0h] BYREF
  CSimpleHashTable<HWND__ *,Microsoft::WRL::ComPtr<ISwitchItemElement>,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy> switchItems; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> switchItemArray; // [rsp+90h] [rbp-78h]
  Microsoft::WRL::ComPtr<IUnknown> thisRefHolder; // [rsp+98h] [rbp-70h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v52; // [rsp+B0h] [rbp-58h] BYREF
  Geometry::CRect frameRect; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-40h]
  ObjectArrayAdapter<ISwitchItemElement>::Iterator v55; // [rsp+D0h] [rbp-38h] BYREF
  void *p_this; // [rsp+E8h] [rbp-20h]
  int *p_right; // [rsp+F0h] [rbp-18h]
  void *retaddr; // [rsp+150h] [rbp+48h]

  v2 = this->GetAnimationParameters(this, &v55.m_currentObject);
  p_m_frameElement = &this->m_frameElement;
  ptr = this->m_frameElement.ptr_;
  this->m_animationParameters.animationTelemetryGuid = v2->animationTelemetryGuid;
  *(_OWORD *)&this->m_animationParameters.dimmingLayerInitialOpacity = *(_OWORD *)&v2->dimmingLayerInitialOpacity;
  *(_OWORD *)&this->m_animationParameters.virtualDesktopsInitialOpacity = *(_OWORD *)&v2->virtualDesktopsInitialOpacity;
  v5 = *(_OWORD *)&v2->rootInitialOpacity;
  animationFinishedCallback.thisRefHolder.ptr_ = 0LL;
  *(_OWORD *)&this->m_animationParameters.rootInitialOpacity = v5;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&animationFinishedCallback);
  v6 = ptr->GetGridElement(ptr, (IMultitaskingViewElement **)&animationFinishedCallback);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      v6);
    goto LABEL_54;
  }
  v8 = p_m_frameElement->ptr_;
  gridElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gridElement);
  v8->GetVirtualDesktopContainerElement(v8, (IAnimatableMultitaskingViewElement **)&gridElement);
  v9 = p_m_frameElement->ptr_;
  virtualDesktopContainerElement.ptr_ = 0LL;
  switchItem.ptr_ = 0LL;
  if ( this->m_isTabletMode )
  {
    if ( this->m_animateRoot )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&virtualDesktopContainerElement);
      v10 = v9->GetRootThumbnail(v9, (IDCompThumbnail **)&virtualDesktopContainerElement);
      if ( v10 < 0 )
      {
        v11 = 34;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v11,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          v10);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&switchItem);
      v10 = v9->GetGradientThumbnail(v9, (IDCompThumbnail **)&switchItem);
      if ( v10 < 0 )
      {
        v11 = 38;
        goto LABEL_11;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&switchItem);
    v10 = v9->GetDimmingLayerThumbnail(v9, (IDCompThumbnail **)&switchItem);
    if ( v10 < 0 )
    {
      v11 = 45;
      goto LABEL_11;
    }
  }
  v12 = animationFinishedCallback.thisRefHolder.ptr_;
  switchItems._cFreedBuckets = 0;
  *(_QWORD *)(&switchItems._cFreedBuckets + 1) = 31LL;
  switchItemArray.ptr_ = 0LL;
  thisRefHolder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&thisRefHolder);
  v13 = ((__int64 (__fastcall *)(IUnknown *, Microsoft::WRL::ComPtr<IUnknown> *))v12->__vftable[2].AddRef)(
          v12,
          &thisRefHolder);
  v7 = v13;
  if ( v13 >= 0 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
      (ObjectArrayAdapter<IEnterpriseIdChangeNotification> *)&animationFinishedCallback.__this,
      (IObjectArray *)thisRefHolder.ptr_);
    LODWORD(batch._spAnimationCallback.ptr_) = 0;
    *(_QWORD *)&frameRect.left = &animationFinishedCallback.__this;
    v52.ptr_ = 0LL;
    ObjectArrayAdapter<ISwitchItemElement>::Iterator::GetCurrentObject((ObjectArrayAdapter<ISwitchItemElement>::Iterator *)&batch._spAnimationCallback);
    p_m_currentObject = (ObjectArrayAdapter<ISwitchItemElement>::Iterator *)&v55.m_currentObject;
    LODWORD(v55.m_currentObject.ptr_) = switchItems._cItems;
    p_this = (void *)&animationFinishedCallback.__this;
    v55.m_adapter = 0LL;
    while ( 1 )
    {
      ObjectArrayAdapter<ISwitchItemElement>::Iterator::GetCurrentObject(p_m_currentObject);
      if ( LODWORD(batch._spAnimationCallback.ptr_) == LODWORD(v55.m_currentObject.ptr_)
        && *(void **)&frameRect.left == p_this )
      {
        break;
      }
      v15 = v52.ptr_;
      rootThumbnail.ptr_ = (IDCompThumbnail *)v52.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rootThumbnail);
      v16 = (_QWORD *)((__int64 (__fastcall *)(ITaskService *, DCompThumbnailHelpers::CDCompFactoryBatcher *))v15->GetTypeInfoCount)(
                        v15,
                        &batch);
      v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 152LL))(*v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batch);
      if ( v17 )
      {
        *(_QWORD *)&frameRect.right = ((__int64 (__fastcall *)(ITaskService *))v15->GetTypeInfo)(v15);
        updated = CSimpleHashTable<HWND__ *,Microsoft::WRL::ComPtr<ISwitchItemElement>,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (CSimpleHashTable<HWND__ *,Microsoft::WRL::ComPtr<ISwitchItemElement>,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&switchItems._cFreedBuckets,
                    v18,
                    (HWND__ *const *)&frameRect.right,
                    (const Microsoft::WRL::ComPtr<ISwitchItemElement> *)&rootThumbnail,
                    v40);
        v7 = updated;
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x37u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
            updated);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rootThumbnail);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v55.m_adapter);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&animationFinishedCallback.__this);
          goto LABEL_47;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rootThumbnail);
      ++LODWORD(batch._spAnimationCallback.ptr_);
      p_m_currentObject = (ObjectArrayAdapter<ISwitchItemElement>::Iterator *)&batch._spAnimationCallback;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v55.m_adapter);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&animationFinishedCallback.__this);
    batch._spBatcher.ptr_ = (IDCompBatcher *)this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&batch);
    animationFinishedCallback.__this = this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&animationFinishedCallback.__this);
    *(_QWORD *)&switchItems._cItems = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_batchAnimationCallback);
    lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_(
      (const MultitaskingViewAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_55e0f220ed6030f2589a6e9858a32f89> *)&batch._spAnimationCallback,
      (__int64)&animationFinishedCallback.__this);
    CDCompBatchAnimationCallback_CreateInstance__lambda_55e0f220ed6030f2589a6e9858a32f89_(
      v20,
      &this->m_batchAnimationCallback.ptr_);
    rootThumbnail.ptr_ = (IDCompThumbnail *)this->m_thumbnailFactory.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rootThumbnail);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      (DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch._spAnimationCallback,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&rootThumbnail,
      &this->m_animationParameters.animationTelemetryGuid,
      this->m_batchAnimationCallback.ptr_);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&rootThumbnail);
    if ( !this->m_animateRoot )
    {
      *(_QWORD *)&frameRect.right = 0LL;
      v54 = 0LL;
      v21 = (HWND)((__int64 (__fastcall *)(IUnknown *))animationFinishedCallback.thisRefHolder.ptr_->__vftable[13].Release)(animationFinishedCallback.thisRefHolder.ptr_);
      if ( !GetClientRect(v21, (LPRECT)&frameRect.right) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x4Bu,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          v22);
      LOBYTE(storyboardHandler.ptr_) = 0;
      v55.m_currentObject.ptr_ = (ISwitchItemElement *)&switchItems._cFreedBuckets;
      v55.m_adapter = (const ObjectArrayAdapter<ISwitchItemElement> *const)this;
      p_this = &storyboardHandler;
      p_right = &frameRect.right;
      EnumWindows(
        (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_e2c0853faeb8110aeaae9508528948ac_>,
        (LPARAM)&v55.m_currentObject);
    }
    backgroundThumbnail.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&backgroundThumbnail);
    v23 = this->m_batchAnimationCallback.ptr_;
    backgroundThumbnail.ptr_ = 0LL;
    DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d064b___lambda_ce3300e2c568934d15624d64d17a11bc___(
      v25,
      v24,
      v23,
      (IUIAnimationStoryboardEventHandler2 **)&backgroundThumbnail);
    v27 = switchItem.ptr_;
    if ( switchItem.ptr_ )
    {
      if ( !this->m_previousAnimation.ptr_ )
      {
        v28 = ((__int64 (__fastcall *)(ISwitchItemElement *, __int64, _QWORD, IDCompThumbnail *))switchItem.ptr_->GetWindowForThumbnail)(
                switchItem.ptr_,
                v26,
                0LL,
                backgroundThumbnail.ptr_);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x78u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
            v28);
        v27 = switchItem.ptr_;
      }
      v29 = ((__int64 (__fastcall *)(ISwitchItemElement *, _QWORD, IDCompThumbnail *))v27->__vftable[1].GetWindowForThumbnail)(
              v27,
              (unsigned int)this->m_animationParameters.dimmingLayerAnimation,
              backgroundThumbnail.ptr_);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x7Au,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          v29);
    }
    v30 = virtualDesktopContainerElement.ptr_;
    if ( virtualDesktopContainerElement.ptr_ )
    {
      if ( !this->m_previousAnimation.ptr_ )
      {
        v31 = ((__int64 (__fastcall *)(IAnimatableMultitaskingViewElement *, __int64, _QWORD, IDCompThumbnail *))virtualDesktopContainerElement.ptr_->SetParent)(
                virtualDesktopContainerElement.ptr_,
                v26,
                0LL,
                backgroundThumbnail.ptr_);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x81u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
            v31);
        v30 = virtualDesktopContainerElement.ptr_;
      }
      v32 = ((__int64 (__fastcall *)(IAnimatableMultitaskingViewElement *, _QWORD, IDCompThumbnail *))v30->GetCoordinateMapping)(
              v30,
              (unsigned int)this->m_animationParameters.rootAnimation,
              backgroundThumbnail.ptr_);
      if ( v32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x83u,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          v32);
    }
    v33 = gridElement.ptr_;
    if ( gridElement.ptr_ )
    {
      if ( !this->m_previousAnimation.ptr_ )
      {
        v34 = ((__int64 (__fastcall *)(IMultitaskingViewElement *, __int64, _QWORD, IDCompThumbnail *))gridElement.ptr_->__vftable[1].Release)(
                gridElement.ptr_,
                v26,
                0LL,
                backgroundThumbnail.ptr_);
        if ( v34 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x8Au,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
            v34);
        v33 = gridElement.ptr_;
      }
      v35 = ((__int64 (__fastcall *)(IMultitaskingViewElement *, _QWORD, IDCompThumbnail *))v33->__vftable[1].AddRef)(
              v33,
              (unsigned int)this->m_animationParameters.virtualDesktopsAnimation,
              backgroundThumbnail.ptr_);
      if ( v35 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x8Cu,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          v35);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_previousAnimation);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_frameElement);
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&backgroundThumbnail);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch._spAnimationCallback);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&animationFinishedCallback.__this);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&batch);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x32u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      v13);
  }
LABEL_47:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&thisRefHolder);
  v36 = switchItemArray.ptr_;
  if ( switchItemArray.ptr_ )
  {
    v37 = *(&switchItems._cFreedBuckets + 1);
    for ( i = 0; i < v37; ++i )
    {
      if ( LODWORD(v36[3 * i].__vftable) == 1 )
      {
        LODWORD(v36[3 * i].__vftable) = 2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v36[3 * i + 2]);
        ++LODWORD(switchItems._rgBuckets);
        --switchItems._cFreedBuckets;
        v36 = switchItemArray.ptr_;
        v37 = *(&switchItems._cFreedBuckets + 1);
      }
    }
    LocalFree(v36);
    switchItemArray.ptr_ = 0LL;
  }
  switchItems._cFreedBuckets = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&switchItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&virtualDesktopContainerElement);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gridElement);
LABEL_54:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&animationFinishedCallback);
  return v7;
}
