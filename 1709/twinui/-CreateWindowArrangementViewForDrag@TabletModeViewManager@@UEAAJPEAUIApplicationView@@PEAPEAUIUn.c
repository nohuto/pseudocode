/*
 * XREFs of ?CreateWindowArrangementViewForDrag@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAPEAUIUnknown@@@Z @ 0x1804244A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCachedWindowArrangementViewLifetime@TabletModeViewManager@@UIUnknown@@PEAV2@PEAUIWindowArrangementView@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAPEAVTabletModeViewManager@@$$QEAPEAUIWindowArrangementView@@@Z @ 0x180423FAC (--$MakeAndInitialize@VCachedWindowArrangementViewLifetime@TabletModeViewManager@@UIUnknown@@PEAV.c)
 *     ?GetAppLayoutForDropFeedback@TabletModeViewManager@@AEAAJPEAUIApplicationView@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@PEAPEAUIAppLayout@@@Z @ 0x180424710 (-GetAppLayoutForDropFeedback@TabletModeViewManager@@AEAAJPEAUIApplicationView@@W4SHOW_WINDOW_ARR.c)
 *     ?WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180431608 (-WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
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
  TabletModeViewManager *v13; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IWindowArrangementView> windowArrangementView; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+90h] [rbp+50h] BYREF
  IWindowArrangementView *ptr; // [rsp+98h] [rbp+58h] BYREF

  *viewLifetime = 0LL;
  if ( !*(_QWORD *)&this->gap10 )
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
    IUnknown_SetSite(windowArrangementView.ptr_, (TabletModeViewManager *)((char *)this - 88));
    appLayout.ptr_ = 0LL;
    v9 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    AppLayoutForDropFeedback = TabletModeViewManager::GetAppLayoutForDropFeedback(
                                 (TabletModeViewManager *)((char *)this - 88),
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
        ptr = windowArrangementView.ptr_;
        v13 = (TabletModeViewManager *)((char *)this - 88);
        AppLayoutForDropFeedback = Microsoft::WRL::Details::MakeAndInitialize<TabletModeViewManager::CachedWindowArrangementViewLifetime,IUnknown,TabletModeViewManager *,IWindowArrangementView *>(
                                     viewLifetime,
                                     &v13,
                                     &ptr);
        v6 = AppLayoutForDropFeedback;
        if ( AppLayoutForDropFeedback >= 0 )
        {
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_rgPublish,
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
