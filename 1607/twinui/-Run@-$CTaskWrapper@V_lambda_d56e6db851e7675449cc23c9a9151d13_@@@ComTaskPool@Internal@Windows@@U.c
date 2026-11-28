/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18012EF60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fabf64ac57126d8e8520fba41ac70454_::operator() @ 0x18012EFD4 (_lambda_fabf64ac57126d8e8520fba41ac70454_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d56e6db851e7675449cc23c9a9151d13_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_fabf64ac57126d8e8520fba41ac70454_::operator()(a1 + 32);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
