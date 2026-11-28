/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18016CED0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a5c2f9757d42becb7fc0bd2f77561c51_::operator() @ 0x18016CF44 (_lambda_a5c2f9757d42becb7fc0bd2f77561c51_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_a5c2f9757d42becb7fc0bd2f77561c51_::operator()(a1 + 32);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
