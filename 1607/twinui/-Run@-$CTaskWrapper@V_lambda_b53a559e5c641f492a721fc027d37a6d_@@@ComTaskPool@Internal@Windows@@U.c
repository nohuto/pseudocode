/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b53a559e5c641f492a721fc027d37a6d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B5E60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4 (_lambda_d35a0e15bbf58557e3fe6c34032e0c84_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b53a559e5c641f492a721fc027d37a6d_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator()(a1 + 32);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
