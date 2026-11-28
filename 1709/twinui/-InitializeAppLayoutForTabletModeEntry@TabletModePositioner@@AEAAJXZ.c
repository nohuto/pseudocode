/*
 * XREFs of ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x18041E428
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18041BF60 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180422F70 (-TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800536A8 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x1800537E8 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x1800648DC (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x18041BC68 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x1804200A8 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180422CE4 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::InitializeAppLayoutForTabletModeEntry(TabletModePositioner *this)
{
  HRESULT CurrentLayoutEnvironment; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IAppLayout> emptyLayout; // [rsp+20h] [rbp-48h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  CurrentLayoutEnvironment = TabletModePositioner::GetCurrentLayoutEnvironment(this, &layoutEnv);
  v3 = CurrentLayoutEnvironment;
  if ( CurrentLayoutEnvironment >= 0 )
  {
    emptyLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&emptyLayout);
    v4 = TabletModePositioner::CreateEmptyAppLayout(&layoutEnv, &emptyLayout.ptr_);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v4 = TabletModePositioner::SetAppLayout(this, (IAppLayoutItem *)emptyLayout.ptr_);
      v3 = v4;
      if ( v4 >= 0 )
      {
        this->m_chromeManager.ptr_->DisplaySettingsChanged(this->m_chromeManager.ptr_, IMDCF_WORKAREA|IMDCF_DISPLAYRECT);
        v6 = TabletModePositioner::SwitchToSanitizedAppLayout(this, Telemetry);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x5A8u,
            "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            v6);
          v7 = TabletModePositioner::CleanupBackgroundViews(this, 0LL, Telemetry);
          if ( v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x5ABu,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v7);
          v8 = TabletModePositioner::ShowLauncher(this, 0);
          if ( v8 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x5ACu,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v8);
        }
        v3 = 0;
        goto LABEL_14;
      }
      v5 = 1443;
    }
    else
    {
      v5 = 1442;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v4);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&emptyLayout);
    return v3;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5A0u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    CurrentLayoutEnvironment);
  return v3;
}
