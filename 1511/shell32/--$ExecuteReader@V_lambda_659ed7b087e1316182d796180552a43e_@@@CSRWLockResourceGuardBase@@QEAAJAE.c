/*
 * XREFs of ??$ExecuteReader@V_lambda_659ed7b087e1316182d796180552a43e_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_659ed7b087e1316182d796180552a43e_@@@Z @ 0x18023D2EC
 * Callers:
 *     ?GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18023EFB0 (-GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18023FDB4 (-_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_659ed7b087e1316182d796180552a43e_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int TopViewByID; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                         *(CFolderTypeDescription **)a2,
                         *(const struct _GUID **)(a2 + 8),
                         *(const struct _GUID **)(a2 + 16),
                         **(void ****)(a2 + 24)))
      : (TopViewByID = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        TopViewByID == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (TopViewByID = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), TopViewByID >= 0) )
    {
      TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                      *(CFolderTypeDescription **)a2,
                      *(const struct _GUID **)(a2 + 8),
                      *(const struct _GUID **)(a2 + 16),
                      **(void ****)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)TopViewByID;
}
