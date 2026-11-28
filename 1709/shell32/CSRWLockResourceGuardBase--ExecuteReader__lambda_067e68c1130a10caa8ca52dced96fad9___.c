/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_067e68c1130a10caa8ca52dced96fad9___ @ 0x1801DE5F8
 * Callers:
 *     ?GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z @ 0x1801DFC40 (-GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _lambda_067e68c1130a10caa8ca52dced96fad9_::operator() @ 0x1801DF20C (_lambda_067e68c1130a10caa8ca52dced96fad9_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_067e68c1130a10caa8ca52dced96fad9___(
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
