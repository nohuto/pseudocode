/*
 * XREFs of ?IsRunning@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099D00
 * Callers:
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x180127A04 (_lambda_9c6f2890477b01f66b9588f8db8d48ec_--operator().c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180149010 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::IsRunning(CImmersiveApp *this, int *a2)
{
  RTL_SRWLOCK *v4; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  *a2 = *((_BYTE *)this + 392) & 1;
  ReleaseSRWLockShared(v4);
  return 0LL;
}
