/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180187290
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_::operator() @ 0x18018732C (_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_::operator()(a1 + 32);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
