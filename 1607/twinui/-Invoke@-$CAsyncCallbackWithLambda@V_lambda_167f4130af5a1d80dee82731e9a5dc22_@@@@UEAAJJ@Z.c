/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_167f4130af5a1d80dee82731e9a5dc22_@@@@UEAAJJ@Z @ 0x18018E470
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BFBA0 (-Run@-$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?OnFramePositionChanged@CImmersiveApp@@UEAAJXZ @ 0x180098D80 (-OnFramePositionChanged@CImmersiveApp@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_167f4130af5a1d80dee82731e9a5dc22_>::Invoke(__int64 a1)
{
  CImmersiveApp *v2; // rcx
  void (*v3)(void); // rax

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = (CImmersiveApp *)(*(_QWORD *)(a1 + 40) + 80LL);
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 488LL);
  if ( (char *)v3 == (char *)CImmersiveApp::OnFramePositionChanged )
    CImmersiveApp::OnFramePositionChanged(v2);
  else
    v3();
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
