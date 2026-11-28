/*
 * XREFs of ?GetAppLayoutForDropFeedback@TabletModeViewManager@@AEAAJPEAUIApplicationView@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@PEAPEAUIAppLayout@@@Z @ 0x180424710
 * Callers:
 *     ?CreateWindowArrangementViewForDrag@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAPEAUIUnknown@@@Z @ 0x1804244A0 (-CreateWindowArrangementViewForDrag@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAPEAUIUn.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x180425128 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x180064824 (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AA6D4 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS.c)
 */

__int64 __fastcall TabletModeViewManager::GetAppLayoutForDropFeedback(
        TabletModeViewManager *this,
        IApplicationView *dragView,
        SHOW_WINDOW_ARRANGEMENT_VIEW_MODE mode,
        IAppLayout **appLayout)
{
  ITabletModePositioner *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  const _GUID *v10; // rdx
  HRESULT v11; // eax
  HRESULT Instance_View; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IAppLayout> layout; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> fullScreenItem; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutBuilder> fullScreenLayout; // [rsp+40h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  *appLayout = 0LL;
  ptr = this->m_tabletModePositioner.ptr_;
  layout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layout);
  v8 = ptr->GetAppLayout(ptr, &layout.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( mode == SWAVM_FULLSCREENMODE )
    {
      layout.ptr_->GetLayoutEnv(layout.ptr_, &layoutEnv);
      fullScreenLayout.ptr_ = 0LL;
      layoutEnv.rcWorkArea = layoutEnv.rcMonitor;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenLayout);
      v11 = CAppLayout_CreateInstance(&layoutEnv, v10, (void **)&fullScreenLayout.ptr_);
      v9 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x242u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          v11);
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenLayout);
        goto LABEL_16;
      }
      fullScreenItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenItem);
      Instance_View = CAppLayoutItem::s_CreateInstance_View(
                        dragView,
                        ALIBF_NONE,
                        &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                        (void **)&fullScreenItem.ptr_);
      v9 = Instance_View;
      if ( Instance_View < 0 )
      {
        v13 = 581;
LABEL_12:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          Instance_View);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenItem);
        goto LABEL_13;
      }
      fullScreenItem.ptr_->SetRect(fullScreenItem.ptr_, ALRT_LAYOUT, &layoutEnv.rcMonitor);
      fullScreenItem.ptr_->SetRect(fullScreenItem.ptr_, ALRT_WINDOW, &layoutEnv.rcMonitor);
      Instance_View = fullScreenLayout.ptr_->AddItem(fullScreenLayout.ptr_, fullScreenItem.ptr_, ALIL_LEFT, 0LL);
      v9 = Instance_View;
      if ( Instance_View < 0 )
      {
        v13 = 584;
        goto LABEL_12;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layout);
      Instance_View = fullScreenLayout.ptr_->QueryInterface(
                        fullScreenLayout.ptr_,
                        &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
                        (void **)&layout);
      v9 = Instance_View;
      if ( Instance_View < 0 )
      {
        v13 = 585;
        goto LABEL_12;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenItem);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenLayout);
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&layout);
    v9 = 0;
    *appLayout = layout.ptr_;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x237u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    v8);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layout);
  return v9;
}
