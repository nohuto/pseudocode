/*
 * XREFs of _lambda_8c428902a73ddbf49012a7dc887e50f5_::operator() @ 0x180036FB0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8c428902a73ddbf49012a7dc887e50f5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180036FA0 (-Run@-$CTaskWrapper@V_lambda_8c428902a73ddbf49012a7dc887e50f5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetChromeOptions@CApplicationFrameWrapper@@UEAAJW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z @ 0x180037050 (-SetChromeOptions@CApplicationFrameWrapper@@UEAAJW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_8c428902a73ddbf49012a7dc887e50f5_::operator()(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  void (__fastcall *v6)(__int64, __int64, __int64); // rax
  RTL_SRWLOCK *v7; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
  {
    v3 = *(unsigned int *)(a1 + 20);
    v4 = *(unsigned int *)(a1 + 16);
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 72LL);
    v6 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 112LL);
    if ( (char *)v6 == (char *)CApplicationFrameWrapper::SetChromeOptions )
      CApplicationFrameWrapper::SetChromeOptions(v5, v4, v3);
    else
      v6(v5, v4, v3);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 8) + 144LL);
  ReleaseSRWLockExclusive(v7);
}
