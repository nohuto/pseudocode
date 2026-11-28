/*
 * XREFs of ??$ExecuteReader@V_lambda_f82be7288af3dfcd4a60280efe6fdaa7_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_f82be7288af3dfcd4a60280efe6fdaa7_@@@Z @ 0x18023DA78
 * Callers:
 *     ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x18023E500 (-GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_f82be7288af3dfcd4a60280efe6fdaa7_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int CommandProviderForFolderType; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (CommandProviderForFolderType = GetCommandProviderForFolderType(*(_QWORD *)a2 + 32LL, **(_QWORD **)(a2 + 8)))
      : (CommandProviderForFolderType = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        CommandProviderForFolderType == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (CommandProviderForFolderType = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1),
          CommandProviderForFolderType >= 0) )
    {
      CommandProviderForFolderType = GetCommandProviderForFolderType(*(_QWORD *)a2 + 32LL, **(_QWORD **)(a2 + 8));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)CommandProviderForFolderType;
}
