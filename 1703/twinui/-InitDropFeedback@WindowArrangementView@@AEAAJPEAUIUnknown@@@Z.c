/*
 * XREFs of ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x18046841C
 * Callers:
 *     ?InitView@WindowArrangementView@@AEAAJXZ @ 0x18046864C (-InitView@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18048E038 (-CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDropFeedback(WindowArrangementView *this, IUnknown *site)
{
  const _GUID *v4; // r9
  HRESULT v5; // eax
  unsigned int v6; // ebx
  char v7; // si
  const _GUID *v8; // rcx
  HRESULT Instance; // eax
  IAppLayout *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IDropFeedback> dropFeedback; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackArray> array; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> itemEnum; // [rsp+40h] [rbp-39h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+50h] [rbp-29h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+90h] [rbp+17h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  this->m_layout.ptr_->GetLayoutEnv(this->m_layout.ptr_, &layoutEnv);
  dropFeedback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedback);
  v5 = CDropFeedback_CreateInstance(site, &layoutEnv, DFIF_DEFAULT, v4, (void **)&dropFeedback.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3FEu,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v5);
    goto LABEL_19;
  }
  array.ptr_ = 0LL;
  v7 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&array);
  Instance = CDropFeedbackList_CreateInstance(v8, (void **)&array.ptr_);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x407u,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      Instance);
    goto LABEL_17;
  }
  itemEnum.ptr_ = 0LL;
  ptr = this->m_layout.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemEnum);
  v11 = ptr->GetItemEnum(ptr, &itemEnum.ptr_);
  v6 = v11;
  if ( v11 >= 0 )
  {
    while ( itemEnum.ptr_->GetNextItem(itemEnum.ptr_, ALIT_APP|ALIT_BUFFER, &aleItem) >= 0 )
    {
      if ( aleItem.pLayoutItem->GetType(aleItem.pLayoutItem) == ALIT_BUFFER )
      {
        array.ptr_->Register(array.ptr_, 100u, DFT_BUFFER, &aleItem.rcLayout);
      }
      else if ( !(unsigned int)SHIsSameObject_4(
                                 (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_dragView.ptr_,
                                 (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)aleItem.pView) )
      {
        array.ptr_->RegisterView(array.ptr_, (unsigned int)aleItem.pView, aleItem.pView, &aleItem.rcLayout);
      }
    }
    v11 = dropFeedback.ptr_->UpdateDropFeedback(dropFeedback.ptr_, array.ptr_, 0LL);
    v6 = v11;
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dropFeedback);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&dropFeedback);
      v7 = 0;
      this->m_dropFeedback = dropFeedback;
      v6 = 0;
      goto LABEL_16;
    }
    v12 = 1059;
  }
  else
  {
    v12 = 1034;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    v11);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemEnum);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&array);
  if ( v7 )
  {
    IUnknown_SetSite(dropFeedback.ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dropFeedback);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedback);
  return v6;
}
