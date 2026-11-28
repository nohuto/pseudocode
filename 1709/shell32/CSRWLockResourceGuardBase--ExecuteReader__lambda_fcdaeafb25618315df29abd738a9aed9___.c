/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___ @ 0x1801DEFFC
 * Callers:
 *     ?GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DF6E0 (-GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x180196644 (_lambda_fcdaeafb25618315df29abd738a9aed9_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___(
        PSRWLOCK *a1,
        const struct _GUID **a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_fcdaeafb25618315df29abd738a9aed9_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_fcdaeafb25618315df29abd738a9aed9_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
