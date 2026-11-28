/*
 * XREFs of ?IsVisible@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099C90
 * Callers:
 *     ?GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18005D850 (-GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z @ 0x1800E04E8 (-_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z.c)
 *     _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x180127A04 (_lambda_9c6f2890477b01f66b9588f8db8d48ec_--operator().c)
 * Callees:
 *     ?IsApplicationVisible@CImmersiveApp@@UEBA_NXZ @ 0x180097470 (-IsApplicationVisible@CImmersiveApp@@UEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::IsVisible(CImmersiveApp *this, int *a2)
{
  __int64 (*v4)(void); // rax
  char IsApplicationVisible; // al
  RTL_SRWLOCK *v6; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *(__int64 (**)(void))(*((_QWORD *)this + 1) + 400LL);
  if ( (char *)v4 == (char *)CImmersiveApp::IsApplicationVisible )
    IsApplicationVisible = CImmersiveApp::IsApplicationVisible((CImmersiveApp *)((char *)this + 8));
  else
    IsApplicationVisible = v4();
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  *a2 = IsApplicationVisible != 0;
  ReleaseSRWLockShared(v6);
  return 0LL;
}
