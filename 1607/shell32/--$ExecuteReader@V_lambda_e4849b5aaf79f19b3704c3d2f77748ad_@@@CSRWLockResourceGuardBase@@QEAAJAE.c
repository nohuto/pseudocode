/*
 * XREFs of ??$ExecuteReader@V_lambda_e4849b5aaf79f19b3704c3d2f77748ad_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_e4849b5aaf79f19b3704c3d2f77748ad_@@@Z @ 0x180295CF0
 * Callers:
 *     ?GetTopViewPersistence@CFolderTypeDescription@@UEAAJPEAW4FTTV_PERSIST_TYPE@@@Z @ 0x180297420 (-GetTopViewPersistence@CFolderTypeDescription@@UEAAJPEAW4FTTV_PERSIST_TYPE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_e4849b5aaf79f19b3704c3d2f77748ad_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = 0, ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1168LL))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = 0;
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1168LL);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
