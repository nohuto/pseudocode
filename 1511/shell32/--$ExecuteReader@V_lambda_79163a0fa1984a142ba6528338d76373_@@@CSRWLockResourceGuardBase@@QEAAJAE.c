/*
 * XREFs of ??$ExecuteReader@V_lambda_79163a0fa1984a142ba6528338d76373_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_79163a0fa1984a142ba6528338d76373_@@@Z @ 0x18023D4C4
 * Callers:
 *     ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z @ 0x18023EBD0 (-GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_79163a0fa1984a142ba6528338d76373_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  signed int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 616LL), v4 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0)
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 616LL);
      v4 = ***(_DWORD ***)a2 == 0 ? 0x80004005 : 0;
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
