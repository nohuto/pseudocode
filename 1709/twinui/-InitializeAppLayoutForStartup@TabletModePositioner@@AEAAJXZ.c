/*
 * XREFs of ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x1800538F8
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x1800539A8 (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800536A8 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x1800537E8 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x1800648DC (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x18041BC68 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x1804200A8 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180422CE4 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::InitializeAppLayoutForStartup(TabletModePositioner *this)
{
  HRESULT CurrentLayoutEnvironment; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  bool v5; // zf
  unsigned int v7; // edx
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IAppLayout> emptyLayout; // [rsp+20h] [rbp-48h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  CurrentLayoutEnvironment = TabletModePositioner::GetCurrentLayoutEnvironment(this, &layoutEnv);
  v3 = CurrentLayoutEnvironment;
  if ( CurrentLayoutEnvironment < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x57Du,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      CurrentLayoutEnvironment);
    return v3;
  }
  emptyLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&emptyLayout);
  v4 = TabletModePositioner::CreateEmptyAppLayout(&layoutEnv, &emptyLayout.ptr_);
  v3 = v4;
  if ( v4 < 0 )
  {
    v7 = 1409;
  }
  else
  {
    v4 = TabletModePositioner::SetAppLayout(this, (IAppLayoutItem *)emptyLayout.ptr_);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = this->m_tabletMode == TABLETMODESTATE_TABLETMODE;
      this->m_state = Started;
      if ( v5 )
      {
        v8 = TabletModePositioner::SwitchToSanitizedAppLayout(this, None);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x58Bu,
            "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            v8);
          v9 = TabletModePositioner::CleanupBackgroundViews(this, 0LL, None);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x58Eu,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v9);
          v10 = TabletModePositioner::ShowLauncher(this, 0);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x58Fu,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v10);
        }
      }
      v3 = 0;
      goto LABEL_6;
    }
    v7 = 1410;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v4);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&emptyLayout);
  return v3;
}
