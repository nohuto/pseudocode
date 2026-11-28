/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_67eef396734d09a1eef436dbd1978d71_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C4FE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4283d24cd011cefa10f50035df6139a0_::operator() @ 0x1800C21B8 (_lambda_4283d24cd011cefa10f50035df6139a0_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_67eef396734d09a1eef436dbd1978d71_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_4283d24cd011cefa10f50035df6139a0_::operator()((__int64 *)(a1 + 32));
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
