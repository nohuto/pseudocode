/*
 * XREFs of ?CreateWindowArrangementViewForDrag@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAPEAUIUnknown@@@Z @ 0x18045E970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCachedWindowArrangementViewLifetime@TabletModeViewManager@@UIUnknown@@QEAV2@PEAUIWindowArrangementView@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEBQEAVTabletModeViewManager@@$$QEAPEAUIWindowArrangementView@@@Z @ 0x18045E4A0 (--$MakeAndInitialize@VCachedWindowArrangementViewLifetime@TabletModeViewManager@@UIUnknown@@QEAV.c)
 *     ?GetAppLayoutForDropFeedback@TabletModeViewManager@@AEAAJPEAUIApplicationView@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@PEAPEAUIAppLayout@@@Z @ 0x18045EBE0 (-GetAppLayoutForDropFeedback@TabletModeViewManager@@AEAAJPEAUIApplicationView@@W4SHOW_WINDOW_ARR.c)
 *     ?WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18046B0CC (-WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModeViewManager::CreateWindowArrangementViewForDrag(
        TabletModeViewManager *this,
        IApplicationView *view,
        IUnknown **viewLifetime)
{
  unsigned int v6; // ebx
  const _GUID *v7; // rcx
  HRESULT Instance; // eax
  char v9; // r14
  HRESULT AppLayoutForDropFeedback; // eax
  unsigned int v11; // edx
  TabletModeViewManager *arg1; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IWindowArrangementView> windowArrangementView; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+90h] [rbp+50h] BYREF
  IWindowArrangementView *arg2; // [rsp+98h] [rbp+58h] BYREF

  *viewLifetime = 0LL;
  if ( !this->_rgPublish._celem )
  {
    windowArrangementView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowArrangementView);
    Instance = WindowArrangementView_CreateInstance(v7, (void **)&windowArrangementView.ptr_);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC7u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        Instance);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowArrangementView);
      return v6;
    }
    IUnknown_SetSite(windowArrangementView.ptr_, (TabletModeViewManager *)((char *)this - 64));
    appLayout.ptr_ = 0LL;
    v9 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    AppLayoutForDropFeedback = TabletModeViewManager::GetAppLayoutForDropFeedback(
                                 (TabletModeViewManager *)((char *)this - 64),
                                 view,
                                 SWAVM_DRAGVISUALHANDOFF,
                                 &appLayout.ptr_);
    v6 = AppLayoutForDropFeedback;
    if ( AppLayoutForDropFeedback >= 0 )
    {
      AppLayoutForDropFeedback = ((__int64 (__fastcall *)(IWindowArrangementView *, IApplicationView *, IAppLayout *))windowArrangementView.ptr_->Initialize)(
                                   windowArrangementView.ptr_,
                                   view,
                                   appLayout.ptr_);
      v6 = AppLayoutForDropFeedback;
      if ( AppLayoutForDropFeedback >= 0 )
      {
        arg2 = windowArrangementView.ptr_;
        arg1 = (TabletModeViewManager *)((char *)this - 64);
        AppLayoutForDropFeedback = Microsoft::WRL::Details::MakeAndInitialize<TabletModeViewManager::CachedWindowArrangementViewLifetime,IUnknown,TabletModeViewManager * const,IWindowArrangementView *>(
                                     viewLifetime,
                                     &arg1,
                                     &arg2);
        v6 = AppLayoutForDropFeedback;
        if ( AppLayoutForDropFeedback >= 0 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_rgPublish._parrayT,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&windowArrangementView);
          v9 = 0;
          v6 = 0;
LABEL_13:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
          if ( v9 )
            IUnknown_SetSite(windowArrangementView.ptr_, 0LL);
          goto LABEL_15;
        }
        v11 = 210;
      }
      else
      {
        v11 = 208;
      }
    }
    else
    {
      v11 = 207;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      AppLayoutForDropFeedback);
    goto LABEL_13;
  }
  v6 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xC4u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    -2147019873);
  return v6;
}
