/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BFA80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4dbb30731e1cb4b517ffd4972428404c_::operator() @ 0x1800BE8C8 (_lambda_4dbb30731e1cb4b517ffd4972428404c_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e97912004d4e96f3bec37740b2aa1798_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    lambda_4dbb30731e1cb4b517ffd4972428404c_::operator()((struct IImmersiveApplication **)(a1 + 32));
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
