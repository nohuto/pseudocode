/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1804C9CB8
 * Callers:
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x1804C9E24 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CMessageDialogHelper::SetContent(CMessageDialogHelper *this, const unsigned __int16 *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = a2;
  v2 = *((_QWORD *)this + 4);
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v5, &v6);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 112LL))(v2, *(_QWORD *)(v3 + 24));
}
