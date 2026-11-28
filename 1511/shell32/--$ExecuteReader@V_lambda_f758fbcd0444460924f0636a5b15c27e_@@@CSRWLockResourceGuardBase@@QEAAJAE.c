/*
 * XREFs of ??$ExecuteReader@V_lambda_f758fbcd0444460924f0636a5b15c27e_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_f758fbcd0444460924f0636a5b15c27e_@@@Z @ 0x18023D99C
 * Callers:
 *     ?GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023E3F0 (-GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18023DD68 @ 0x18023DD68 (sub_18023DD68.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_f758fbcd0444460924f0636a5b15c27e_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_18023DD68(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_18023DD68(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
