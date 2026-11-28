/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801836F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8f1dfbe160d3ccd16867e48f94de3b5e_::operator() @ 0x180183764 (_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_8f1dfbe160d3ccd16867e48f94de3b5e_::operator()(a1 + 32);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
