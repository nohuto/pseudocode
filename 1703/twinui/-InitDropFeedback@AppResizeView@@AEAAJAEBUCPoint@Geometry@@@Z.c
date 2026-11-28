/*
 * XREFs of ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046C034
 * Callers:
 *     ?InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046C28C (-InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z @ 0x18046C31C (-MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z.c)
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18048E038 (-CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::InitDropFeedback(AppResizeView *this, const Geometry::CPoint *point)
{
  DEVICE_SCALE_FACTOR scaleFactor; // eax
  const _GUID *v5; // r9
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  char v8; // di
  const _GUID *v9; // rcx
  HRESULT v10; // eax
  IAppLayout *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  int x; // edx
  Microsoft::WRL::ComPtr<IDropFeedback> dropFeedback; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackArray> dropFeedbackArray; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> itemEnum; // [rsp+40h] [rbp-29h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+50h] [rbp-19h] BYREF
  Geometry::CRect dragGutterRect; // [rsp+90h] [rbp+27h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  this->m_appLayout.ptr_->GetLayoutEnv(this->m_appLayout.ptr_, &this->m_layoutEnv);
  scaleFactor = this->m_layoutEnv.scaleFactor;
  dropFeedback.ptr_ = 0LL;
  this->m_DragGutterWidth = 10 * scaleFactor / 100;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedback);
  Instance = CDropFeedback_CreateInstance(
               this->_spunkSite.ptr_,
               &this->m_layoutEnv,
               DFIF_DEFAULT,
               v5,
               (void **)&dropFeedback.ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x134u,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      Instance);
    goto LABEL_20;
  }
  dropFeedbackArray.ptr_ = 0LL;
  v8 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
  v10 = CDropFeedbackList_CreateInstance(v9, (void **)&dropFeedbackArray.ptr_);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Bu,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      v10);
    goto LABEL_18;
  }
  itemEnum.ptr_ = 0LL;
  ptr = this->m_appLayout.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemEnum);
  v12 = ptr->GetItemEnum(ptr, &itemEnum.ptr_);
  v7 = v12;
  if ( v12 >= 0 )
  {
    while ( itemEnum.ptr_->GetNextItem(itemEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
      dropFeedbackArray.ptr_->RegisterView(
        dropFeedbackArray.ptr_,
        (unsigned int)aleItem.pView,
        aleItem.pView,
        &aleItem.rcLayout);
    x = point->x;
    *(_QWORD *)&dragGutterRect.left = 0LL;
    *(_QWORD *)&dragGutterRect.right = 0LL;
    AppResizeView::MakeDragGutterRect(this, x, &dragGutterRect);
    v12 = dropFeedbackArray.ptr_->Register(dropFeedbackArray.ptr_, 100u, DFT_DRAGGUTTER, &dragGutterRect);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = dropFeedback.ptr_->UpdateDropFeedback(dropFeedback.ptr_, dropFeedbackArray.ptr_, 0LL);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v12 = dropFeedback.ptr_->Show(dropFeedback.ptr_);
        v7 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_dropFeedback,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&dropFeedback);
          v8 = 0;
          v7 = 0;
          goto LABEL_17;
        }
        v13 = 335;
      }
      else
      {
        v13 = 334;
      }
    }
    else
    {
      v13 = 331;
    }
  }
  else
  {
    v13 = 318;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v12);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemEnum);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
  if ( v8 )
    IUnknown_SetSite(dropFeedback.ptr_, 0LL);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedback);
  return v7;
}
