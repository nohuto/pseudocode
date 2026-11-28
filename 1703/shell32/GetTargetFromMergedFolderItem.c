/*
 * XREFs of GetTargetFromMergedFolderItem @ 0x1801EA028
 * Callers:
 *     CDBurn_GetStagingPathOrNormalPath @ 0x1801B8E88 (CDBurn_GetStagingPathOrNormalPath.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     GetTargetFromMergedFolder @ 0x1801E9EB4 (GetTargetFromMergedFolder.c)
 */

__int64 __fastcall GetTargetFromMergedFolderItem(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int TargetFromMergedFolder; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  TargetFromMergedFolder = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
                             a1,
                             0LL,
                             &BHID_SFObject,
                             &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
                             &v6);
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = GetTargetFromMergedFolder(v6, &CLSID_StagingFolder, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)TargetFromMergedFolder;
}
