/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180186E80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2b1d75fb0a2dc79e66aea181b8e1d527_::operator() @ 0x180186EF4 (_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_2b1d75fb0a2dc79e66aea181b8e1d527_::operator()(a1 + 32);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
