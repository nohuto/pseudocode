/*
 * XREFs of ??$ExecuteReader@V_lambda_161ab0e9b9551191177b54e8991c7ba4_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_161ab0e9b9551191177b54e8991c7ba4_@@@Z @ 0x1802957D4
 * Callers:
 *     ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180296AA0 (-GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_161ab0e9b9551191177b54e8991c7ba4_::operator() @ 0x18029616C (_lambda_161ab0e9b9551191177b54e8991c7ba4_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_161ab0e9b9551191177b54e8991c7ba4_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_161ab0e9b9551191177b54e8991c7ba4_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_161ab0e9b9551191177b54e8991c7ba4_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
