/*
 * XREFs of GetTargetFromMergedFolderIDList @ 0x1802450A4
 * Callers:
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x180230348 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1802312C4 (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x180245140 (GetTargetItemFromMergedFolderIDList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetTargetFromMergedFolder @ 0x180244FA0 (GetTargetFromMergedFolder.c)
 */

__int64 __fastcall GetTargetFromMergedFolderIDList(LPCITEMIDLIST pidl, _QWORD *a2, LPITEMIDLIST *a3)
{
  int TargetFromMergedFolder; // esi
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  TargetFromMergedFolder = SHBindToObject(0LL, pidl, 0LL, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, (void **)&v7);
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = GetTargetFromMergedFolder(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TargetFromMergedFolder;
}
