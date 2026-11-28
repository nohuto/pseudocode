/*
 * XREFs of ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180271770
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027556C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180271124 (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::GetMonitorInformation(
        CPenWorkspaceExperienceManager *this,
        HMONITOR hmon,
        tagRECT *rcDisplay,
        tagRECT *rcWork,
        EDGEUI_TRAYSTUCKPLACE *stuckPlace)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v12; // eax
  IImmersiveMonitorManager *v13; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  tagRECT rcMonitor; // xmm3
  tagRECT v17; // xmm2
  Microsoft::WRL::ComPtr<IEdgeUiManager> edgy; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h]
  tagMONITORINFO mi; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v21 = -2LL;
  v9 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
  v10 = v9;
  if ( v9 >= 0 )
  {
    spMonitorManager.ptr_ = 0LL;
    ptr = this->_immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v12 = ptr->QueryService(
            ptr,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&spMonitorManager.ptr_);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7B7u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      return v10;
    }
    edgy.ptr_ = 0LL;
    v13 = spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgy);
    v14 = v13->QueryService(
            v13,
            hmon,
            (const _GUID *)&SID_EdgeUi,
            &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
            (void **)&edgy.ptr_);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v14 = edgy.ptr_->GetTrayStuckPlace(edgy.ptr_, stuckPlace);
      v10 = v14;
      if ( v14 >= 0 )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(hmon, &mi) )
        {
          rcMonitor = mi.rcMonitor;
          *rcDisplay = mi.rcMonitor;
          v17 = mi.rcWork;
          *rcWork = mi.rcWork;
          this->_workArea = v17;
          this->_displayArea = rcMonitor;
          v10 = 0;
        }
        else
        {
          v10 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x7BDu,
            "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            -2147418113);
        }
        goto LABEL_13;
      }
      v15 = 1978;
    }
    else
    {
      v15 = 1977;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v14);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgy);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7B5u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v9);
  return v10;
}
