/*
 * XREFs of ??$ExecuteReader@V_lambda_067e68c1130a10caa8ca52dced96fad9_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_067e68c1130a10caa8ca52dced96fad9_@@@Z @ 0x180295710
 * Callers:
 *     ?GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z @ 0x180296B70 (-GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_067e68c1130a10caa8ca52dced96fad9_::operator() @ 0x1802960DC (_lambda_067e68c1130a10caa8ca52dced96fad9_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_067e68c1130a10caa8ca52dced96fad9_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_067e68c1130a10caa8ca52dced96fad9_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_067e68c1130a10caa8ca52dced96fad9_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
