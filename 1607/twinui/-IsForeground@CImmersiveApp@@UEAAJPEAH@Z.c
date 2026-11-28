/*
 * XREFs of ?IsForeground@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099C20
 * Callers:
 *     _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x180127A04 (_lambda_9c6f2890477b01f66b9588f8db8d48ec_--operator().c)
 * Callees:
 *     ?IsApplicationForeground@CImmersiveApp@@UEBA_NXZ @ 0x180097430 (-IsApplicationForeground@CImmersiveApp@@UEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::IsForeground(CImmersiveApp *this, int *a2)
{
  __int64 (*v4)(void); // rax
  char IsApplicationForeground; // al
  RTL_SRWLOCK *v6; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *(__int64 (**)(void))(*((_QWORD *)this + 1) + 416LL);
  if ( (char *)v4 == (char *)CImmersiveApp::IsApplicationForeground )
    IsApplicationForeground = CImmersiveApp::IsApplicationForeground((CImmersiveApp *)((char *)this + 8));
  else
    IsApplicationForeground = v4();
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  *a2 = IsApplicationForeground != 0;
  ReleaseSRWLockShared(v6);
  return 0LL;
}
