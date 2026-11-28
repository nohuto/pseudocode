/*
 * XREFs of ??$ExecuteReader@V_lambda_329ca76b50f5f2fb9f47fa3957cd83f1_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_329ca76b50f5f2fb9f47fa3957cd83f1_@@@Z @ 0x180295898
 * Callers:
 *     ?GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x180296C60 (-GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_329ca76b50f5f2fb9f47fa3957cd83f1_::operator() @ 0x180296198 (_lambda_329ca76b50f5f2fb9f47fa3957cd83f1_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_329ca76b50f5f2fb9f47fa3957cd83f1_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_329ca76b50f5f2fb9f47fa3957cd83f1_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_329ca76b50f5f2fb9f47fa3957cd83f1_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
