/*
 * XREFs of ??$ExecuteReader@V_lambda_329960679351c27148aa420f2e078c6c_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_329960679351c27148aa420f2e078c6c_@@@Z @ 0x18023D00C
 * Callers:
 *     ?GetTopViewAt@CFolderTypeDescription@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18023EF30 (-GetTopViewAt@CFolderTypeDescription@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18023FD48 (-_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_329960679351c27148aa420f2e078c6c_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int TopViewAt; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (TopViewAt = CFolderTypeDescription::_GetTopViewAt(
                       *(CFolderTypeDescription **)a2,
                       **(_DWORD **)(a2 + 8),
                       *(const struct _GUID **)(a2 + 16),
                       **(void ****)(a2 + 24)))
      : (TopViewAt = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        TopViewAt == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (TopViewAt = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), TopViewAt >= 0) )
    {
      TopViewAt = CFolderTypeDescription::_GetTopViewAt(
                    *(CFolderTypeDescription **)a2,
                    **(_DWORD **)(a2 + 8),
                    *(const struct _GUID **)(a2 + 16),
                    **(void ****)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)TopViewAt;
}
