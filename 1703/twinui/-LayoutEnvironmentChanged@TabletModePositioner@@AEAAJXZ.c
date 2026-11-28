/*
 * XREFs of ?LayoutEnvironmentChanged@TabletModePositioner@@AEAAJXZ @ 0x1804592F0
 * Callers:
 *     ?DisplaySettingsChange@TabletModePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18007B080 (-DisplaySettingsChange@TabletModePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?ScaleFactorChanged@TabletModePositioner@@UEAAXXZ @ 0x18045A000 (-ScaleFactorChanged@TabletModePositioner@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18007AC60 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180456444 (-ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::LayoutEnvironmentChanged(TabletModePositioner *this)
{
  HRESULT CurrentLayoutEnvironment; // ebx
  unsigned int v3; // edx
  LAYOUT_ENVIRONMENT_DETAILS newLayoutEnv; // [rsp+20h] [rbp-68h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS oldLayoutEnv; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  this->m_appLayout.ptr_->GetLayoutEnv(this->m_appLayout.ptr_, &oldLayoutEnv);
  CurrentLayoutEnvironment = TabletModePositioner::GetCurrentLayoutEnvironment(this, &newLayoutEnv);
  if ( CurrentLayoutEnvironment < 0 )
  {
    v3 = 1639;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v3,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      CurrentLayoutEnvironment);
    return (unsigned int)CurrentLayoutEnvironment;
  }
  CurrentLayoutEnvironment = TabletModePositioner::ChangeLayoutEnvironmentHelper(this, &newLayoutEnv);
  if ( CurrentLayoutEnvironment < 0 )
  {
    v3 = 1650;
    goto LABEL_3;
  }
  return 0LL;
}
