/*
 * XREFs of ??$ExecuteReader@V_lambda_1810d78dfc58c09685b6059af130b4a0_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_1810d78dfc58c09685b6059af130b4a0_@@@Z @ 0x18023CF30
 * Callers:
 *     ?GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x18023EB60 (-GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18023DC3C @ 0x18023DC3C (sub_18023DC3C.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_1810d78dfc58c09685b6059af130b4a0_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_18023DC3C(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_18023DC3C(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
