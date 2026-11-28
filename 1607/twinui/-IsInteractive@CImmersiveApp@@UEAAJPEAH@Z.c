/*
 * XREFs of ?IsInteractive@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099BB0
 * Callers:
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800C11D0 (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x180127A04 (_lambda_9c6f2890477b01f66b9588f8db8d48ec_--operator().c)
 * Callees:
 *     ?IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ @ 0x180097490 (-IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::IsInteractive(CImmersiveApp *this, int *a2)
{
  __int64 (*v4)(void); // rax
  char IsApplicationInteractive; // al
  RTL_SRWLOCK *v6; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *(__int64 (**)(void))(*((_QWORD *)this + 1) + 392LL);
  if ( (char *)v4 == (char *)CImmersiveApp::IsApplicationInteractive )
    IsApplicationInteractive = CImmersiveApp::IsApplicationInteractive((CImmersiveApp *)((char *)this + 8));
  else
    IsApplicationInteractive = v4();
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  *a2 = IsApplicationInteractive != 0;
  ReleaseSRWLockShared(v6);
  return 0LL;
}
