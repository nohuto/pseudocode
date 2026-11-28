/*
 * XREFs of ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180494678
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180492200 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 *     ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x180492890 (-SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z.c)
 *     ?SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804929D0 (-SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatc.c)
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x180492A10 (-SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z.c)
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x180492C90 (-SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z.c)
 *     ?ShowPlaceModeEntryAnimation@CDragVisual@@UEAAXXZ @ 0x180492FF0 (-ShowPlaceModeEntryAnimation@CDragVisual@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180137640 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d064b___lambda_ce3300e2c568934d15624d64d17a11bc___ @ 0x180332DCC (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d0.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_6322593fd6617ded31d0a35e6b081f9a___ @ 0x180490D10 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_6322593fd6617ded31d0a35e6b081.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CDragVisual::_UpdateThumbnail(
        CDragVisual *this,
        DCompThumbnailAnimation animation,
        DirtyBitFlags dirtyFlags,
        UpdateThumbnailOptions options,
        IDCompBatchAnimationCallback *pHandler)
{
  char v5; // r15
  char v6; // si
  DragVisualSizeFeedback currentGrowFeedback; // ecx
  int v10; // ebx
  int v11; // eax
  float v12; // xmm0_4
  int v13; // r8d
  float v14; // xmm0_4
  DragVisualSizeFeedback v15; // eax
  IDCompThumbnail *ptr; // rbx
  CDragVisual::_UpdateThumbnail::__l8::<lambda_ce3300e2c568934d15624d64d17a11bc> v17; // dl
  DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_bbeb76a51bfb926050d075f4007d064b> v18; // cl
  IAppLayoutItem *v19; // rbx
  IDCompThumbnail *v20; // rdx
  __int64 v21; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v22; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> spClipAnimationHandler; // [rsp+38h] [rbp-38h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect spThumbnailParent; // [rsp+50h] [rbp-20h] OVERLAPPED BYREF

  v5 = options;
  v6 = dirtyFlags;
  if ( !this->_spThumbnailParent.ptr_ )
    return;
  v22.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v22,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v22);
  if ( (v6 & 5) != 0 )
  {
    currentGrowFeedback = this->_currentGrowFeedback;
    spThumbnailParent = this->_rcThumbnail;
    if ( currentGrowFeedback )
    {
      v10 = (int)(float)((float)(this->_rcWorkArea.right - this->_rcWorkArea.left) * 0.052000001);
      v11 = this->_rcThumbnail.right - this->_rcThumbnail.left;
      v12 = (float)(this->_rcThumbnail.bottom - this->_rcThumbnail.top);
      if ( currentGrowFeedback == (TraceLogging|Telemetry) )
      {
        v13 = (int)(float)(v12 * -0.025000006);
        v14 = (float)v11 * -0.025000006;
      }
      else if ( currentGrowFeedback == 4 )
      {
        v13 = (int)(float)(v12 * -0.050000012);
        v14 = (float)v11 * -0.050000012;
      }
      else
      {
        v13 = (int)(float)(v12 * 0.050000001);
        v14 = (float)v11 * 0.050000001;
      }
      InflateRect(&spThumbnailParent, (int)v14, v13);
      v15 = this->_currentGrowFeedback;
      if ( v15 == Telemetry )
      {
        v10 = -v10;
LABEL_12:
        spThumbnailParent.left += v10;
        spThumbnailParent.right += v10;
        goto LABEL_13;
      }
      if ( v15 == TraceLogging )
        goto LABEL_12;
    }
LABEL_13:
    ptr = this->_spThumbnailParent.ptr_;
    v22.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v22);
    if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_bbeb76a51bfb926050d075f4007d064b___lambda_ce3300e2c568934d15624d64d17a11bc___(
                v18,
                v17,
                pHandler,
                (IUIAnimationStoryboardEventHandler2 **)&v22) >= 0 )
       IVirtualDesktopNotification::`vcall'{24,{flat}}(
        (IObservableObjectArrayChanged *)ptr,
        (IObservableObjectArray *)&spThumbnailParent,
        (IObservableItem *)(unsigned int)animation);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v22);
  }
  spClipAnimationHandler.ptr_ = 0LL;
  if ( (v5 & 1) != 0 )
  {
    *(_QWORD *)&spThumbnailParent.left = this->_spThumbnailParent.ptr_;
    v19 = *(IAppLayoutItem **)&spThumbnailParent.left;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThumbnailParent);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClipAnimationHandler);
    v22.ptr_ = v19;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
    if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_6322593fd6617ded31d0a35e6b081f9a___(
                (CDragVisual::_UpdateThumbnail::__l31::<lambda_6322593fd6617ded31d0a35e6b081f9a>)&v22,
                v20,
                &spClipAnimationHandler.ptr_) < 0 )
    {
      ((void (__fastcall *)(IAppLayoutItem *, _QWORD, _QWORD, _QWORD))v19->GetView)(v19, 0LL, 0LL, 0LL);
      v6 &= ~8u;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnailParent);
  }
  if ( (v6 & 8) != 0 || this->_spThumbnailParent.ptr_->HasClip(this->_spThumbnailParent.ptr_) && this->_mode != 4 )
    this->_spThumbnailParent.ptr_->SetClip(
      this->_spThumbnailParent.ptr_,
      &this->_rcThumbnail,
      animation,
      spClipAnimationHandler.ptr_);
  if ( (v6 & 2) != 0 )
    ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))this->_spThumbnailParent.ptr_->SetOpacity)(
      this->_spThumbnailParent.ptr_,
      v21,
      (unsigned int)animation,
      0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClipAnimationHandler);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
