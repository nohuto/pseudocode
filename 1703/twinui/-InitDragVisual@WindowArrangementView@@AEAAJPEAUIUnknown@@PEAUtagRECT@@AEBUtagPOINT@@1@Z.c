/*
 * XREFs of ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z @ 0x180468140
 * Callers:
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x180469A40 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z @ 0x180467260 (-BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z.c)
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z @ 0x180491664 (-CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDragVisual(
        WindowArrangementView *this,
        IUnknown *site,
        tagRECT *dragVisualRect,
        const tagPOINT *pt,
        tagRECT *sourceArea)
{
  SHOW_WINDOW_ARRANGEMENT_VIEW_MODE m_mode; // eax
  DragVisualMode v10; // ebx
  const _GUID *v11; // r8
  HRESULT Instance; // eax
  unsigned int v13; // ebx
  char v14; // r15
  HRESULT v15; // eax
  unsigned int v16; // edx
  IDragVisual_vtbl *v17; // rax
  int Service; // eax
  HRESULT v19; // eax
  unsigned int v20; // edx
  IDragVisual *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> viewCollection; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v26[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDragVisual> dragVisual; // [rsp+80h] [rbp+30h] BYREF

  m_mode = this->m_mode;
  if ( m_mode == SWAVM_PLACEMODE )
  {
    v10 = 6;
  }
  else if ( m_mode == SWAVM_DRAGVISUALHANDOFF )
  {
    v10 = 5;
  }
  else
  {
    v10 = this->m_source != SWAVS_EDGEINPUT ? AppArrangement : 4;
  }
  dragVisual.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragVisual);
  Instance = CDragVisual::CreateInstance(
               v10,
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisualHost,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0>,
               v11,
               (void **)&dragVisual.ptr_);
  v13 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43Fu,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      Instance);
    goto LABEL_33;
  }
  IUnknown_SetSite(dragVisual.ptr_, site);
  monitor.ptr_ = 0LL;
  v14 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v15 = site->QueryInterface(site, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&monitor);
  v13 = v15;
  if ( v15 < 0 )
  {
    v16 = 1098;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v15);
    goto LABEL_31;
  }
  dragVisual.ptr_->TargetMonitorChanged(dragVisual.ptr_, monitor.ptr_);
  dragVisual.ptr_->SetIsAccessible(dragVisual.ptr_);
  v15 = dragVisual.ptr_->InitThumbnailFactory(dragVisual.ptr_);
  v13 = v15;
  if ( v15 < 0 )
  {
    v16 = 1102;
    goto LABEL_12;
  }
  if ( dragVisualRect )
  {
    v17 = dragVisual.ptr_->__vftable;
    *(tagRECT *)&v26[0].ptr_ = *dragVisualRect;
    ((void (__fastcall *)(IDragVisual *, Microsoft::WRL::ComPtr<ITaskService> *))v17->SetDragStartRect)(
      dragVisual.ptr_,
      v26);
  }
  ((void (__fastcall *)(IDragVisual *, _QWORD))dragVisual.ptr_->SetDragStartPosition)(dragVisual.ptr_, *pt);
  viewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              (void **)&viewCollection.ptr_);
  v13 = Service;
  if ( Service >= 0 )
  {
    appLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    v19 = AppLayoutHelpers::BuildSingleViewLayout(this->m_dragView.ptr_, &appLayout.ptr_);
    v13 = v19;
    if ( v19 >= 0 )
    {
      v19 = dragVisual.ptr_->SetAppLayout(dragVisual.ptr_, appLayout.ptr_, sourceArea);
      v13 = v19;
      if ( v19 >= 0 )
      {
        if ( this->m_mode != SWAVM_PLACEMODE )
          ((void (__fastcall *)(IDragVisual *, _QWORD, _QWORD))dragVisual.ptr_->SetPosition)(dragVisual.ptr_, *pt, 0LL);
        ptr = dragVisual.ptr_;
        if ( this->m_dragVisual.ptr_ != dragVisual.ptr_ )
        {
          if ( dragVisual.ptr_ )
            dragVisual.ptr_->AddRef(dragVisual.ptr_);
          v26[0] = (Microsoft::WRL::ComPtr<ITaskService>)this->m_dragVisual.ptr_;
          this->m_dragVisual.ptr_ = ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
        }
        v14 = 0;
        v13 = 0;
        goto LABEL_29;
      }
      v20 = 1116;
    }
    else
    {
      v20 = 1114;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v19);
LABEL_29:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x457u,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    Service);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
LABEL_31:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  if ( v14 )
  {
    ((void (__fastcall *)(IDragVisual *, __int64))dragVisual.ptr_->Hide)(dragVisual.ptr_, 4LL);
    IUnknown_SetSite(dragVisual.ptr_, 0LL);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragVisual);
  return v13;
}
