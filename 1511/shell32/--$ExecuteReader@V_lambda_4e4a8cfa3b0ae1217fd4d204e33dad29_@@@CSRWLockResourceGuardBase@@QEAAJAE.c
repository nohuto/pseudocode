/*
 * XREFs of ??$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@Z @ 0x18023D10C
 * Callers:
 *     ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x18023E9A0 (-GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18023DC80 @ 0x18023DC80 (sub_18023DC80.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_18023DC80(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_18023DC80(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
