/*
 * XREFs of ?GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18027AC50
 * Callers:
 *     ?GetAppBarPositionForMonitor@CharmsBarStyleFlyoutExperienceManager@@EEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18027AE00 (-GetAppBarPositionForMonitor@CharmsBarStyleFlyoutExperienceManager@@EEAAJQEAUHMONITOR__@@PEAUtag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseTrayFlyoutExperienceManager::GetAppBarPositionForMonitor(
        CBaseTrayFlyoutExperienceManager *this,
        HMONITOR__ *const hMonitor,
        tagRECT *rc,
        EDGEUI_TRAYSTUCKPLACE *edge)
{
  unsigned int v8; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v10; // eax
  IImmersiveMonitorManager *v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUI; // [rsp+68h] [rbp+20h] BYREF

  v16 = -2LL;
  *edge = EUITSP_UNKNOWN;
  if ( SetRectEmpty(rc) )
  {
    spMonitorManager.ptr_ = 0LL;
    ptr = this->_immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v10 = ptr->QueryService(
            ptr,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&spMonitorManager.ptr_);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x270u,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v10);
LABEL_14:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      return v8;
    }
    spEdgeUI.ptr_ = 0LL;
    v11 = spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUI);
    v12 = v11->QueryService(
            v11,
            hMonitor,
            (const _GUID *)&SID_EdgeUi,
            &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
            (void **)&spEdgeUI.ptr_);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = spEdgeUI.ptr_->GetTrayStuckPlace(spEdgeUI.ptr_, edge);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v12 = spEdgeUI.ptr_->GetTrayRect(spEdgeUI.ptr_, rc);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v8 = 0;
          goto LABEL_13;
        }
        v13 = 630;
      }
      else
      {
        v13 = 629;
      }
    }
    else
    {
      v13 = 627;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v12);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUI);
    goto LABEL_14;
  }
  v8 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x26Du,
    "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    -2147024809);
  return v8;
}
