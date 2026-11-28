/*
 * XREFs of ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18046765C
 * Callers:
 *     ?CancelPlacement@WindowArrangementView@@UEAAJXZ @ 0x180467370 (-CancelPlacement@WindowArrangementView@@UEAAJXZ.c)
 *     ?MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z @ 0x180468880 (-MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z.c)
 *     ?ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z @ 0x1804698B0 (-ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x180469A40 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x18046A440 (-TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetTargetViewFromLayout@WindowArrangementView@@AEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180467E54 (-GetTargetViewFromLayout@WindowArrangementView@@AEAA-AV-$ComPtr@UIApplicationView@@@WRL@Microsof.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::EnablePlaceModeDropFeedback(
        WindowArrangementView *this,
        WindowArrangementView::EnablePlaceModeDropFeedbackMode feedbackMode,
        const PlaceModeFeedbackTarget *feedbackTarget,
        IDCompBatchAnimationCallback *callback)
{
  const _GUID *v8; // rcx
  int Instance; // ebx
  const _GUID *v10; // rcx
  WindowArrangementViewDragData::DropLocation location; // r8d
  IAppLayout *ptr; // rbx
  __int64 v13; // r15
  __int64 v14; // r8
  unsigned int pView; // r12d
  bool v16; // di
  __int64 v17; // r9
  Microsoft::WRL::ComPtr<IDropFeedbackArray> spDropFeedbackArrayFade; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackArray> spDropFeedbackArray; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> targetView; // [rsp+48h] [rbp-31h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+50h] [rbp-29h] BYREF

  spDropFeedbackArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDropFeedbackArray);
  Instance = CDropFeedbackList_CreateInstance(v8, (void **)&spDropFeedbackArray.ptr_);
  if ( Instance >= 0 )
  {
    spDropFeedbackArrayFade.ptr_ = 0LL;
    if ( feedbackMode == SuppressPotential )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDropFeedbackArrayFade);
      Instance = CDropFeedbackList_CreateInstance(v10, (void **)&spDropFeedbackArrayFade.ptr_);
    }
    if ( Instance >= 0 )
    {
      if ( feedbackTarget )
        location = feedbackTarget->location;
      else
        location = Invalid;
      if ( feedbackTarget )
        LODWORD(feedbackTarget) = feedbackTarget->feedbackType;
      spEnum.ptr_ = 0LL;
      WindowArrangementView::GetTargetViewFromLayout(this, &targetView, location);
      ptr = this->m_layout.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
      Instance = ptr->GetItemEnum(ptr, &spEnum.ptr_);
      if ( Instance >= 0 )
      {
        v13 = (int)feedbackTarget;
        while ( 1 )
        {
          if ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) < 0 )
          {
LABEL_33:
            if ( Instance >= 0 )
            {
              this->m_dropFeedback.ptr_->UpdateDropFeedback(
                this->m_dropFeedback.ptr_,
                spDropFeedbackArray.ptr_,
                callback);
              if ( spDropFeedbackArrayFade.ptr_ )
                this->m_dropFeedback.ptr_->UpdateDropFeedback(
                  this->m_dropFeedback.ptr_,
                  spDropFeedbackArrayFade.ptr_,
                  callback);
              this->m_dropFeedback.ptr_->SetOverallZoom(this->m_dropFeedback.ptr_, 0);
            }
            goto LABEL_37;
          }
          pView = (unsigned int)aleItem.pView;
          v16 = targetView.ptr_
             && (unsigned int)SHIsSameObject_4(
                                (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)targetView.ptr_,
                                (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)aleItem.pView);
          v17 = 2LL;
          if ( feedbackMode == SuppressPotential )
          {
            Instance = ((__int64 (__fastcall *)(IDropFeedbackArray *, _QWORD, __int64, __int64))spDropFeedbackArrayFade.ptr_->Fade)(
                         spDropFeedbackArrayFade.ptr_,
                         pView,
                         v14,
                         512LL);
            v17 = 0x800000LL;
          }
          else if ( v16 )
          {
            v17 = 1024LL;
            if ( v13 == 2 )
              v17 = 2048LL;
          }
          if ( Instance < 0 )
            goto LABEL_37;
          if ( feedbackMode == (SuppressImplicit|SuppressPotential) )
            break;
          LODWORD(v17) = v17 | 0x200;
          if ( feedbackMode != SuppressPotential )
          {
            if ( feedbackMode != SuppressImplicit )
              goto LABEL_25;
            LODWORD(v17) = v17 | 0x400000;
          }
LABEL_32:
          Instance = spDropFeedbackArray.ptr_->Zoom(
                       spDropFeedbackArray.ptr_,
                       pView,
                       &aleItem.rcLayout,
                       (DROP_FEEDBACK_FLAGS)v17);
          if ( Instance < 0 )
            goto LABEL_33;
        }
        v17 = 1LL;
LABEL_25:
        if ( v16 && v13 == 3 )
          LODWORD(v17) = v17 | 0x200000;
        else
          v17 = (unsigned int)v17 | 0x10;
        goto LABEL_32;
      }
LABEL_37:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDropFeedbackArrayFade);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDropFeedbackArray);
  return (unsigned int)Instance;
}
