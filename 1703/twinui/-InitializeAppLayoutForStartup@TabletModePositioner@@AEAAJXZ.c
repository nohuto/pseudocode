/*
 * XREFs of ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18007AF58
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18007AEC0 (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x180036490 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18007AC60 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x18007AE38 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x180456500 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x18045A648 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x18045D238 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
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
      0x577u,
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
    v7 = 1403;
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
            0x585u,
            "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            v8);
          v9 = TabletModePositioner::CleanupBackgroundViews(this, 0LL, None);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x588u,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v9);
          v10 = TabletModePositioner::ShowLauncher(this, 0);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x589u,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v10);
        }
      }
      v3 = 0;
      goto LABEL_6;
    }
    v7 = 1404;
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
