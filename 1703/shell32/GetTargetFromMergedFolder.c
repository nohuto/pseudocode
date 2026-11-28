/*
 * XREFs of GetTargetFromMergedFolder @ 0x1801E9EB4
 * Callers:
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath @ 0x180045170 (SHELL32_CDBurn_GetStagingPathOrNormalPath.c)
 *     GetTargetFromMergedFolderIDList @ 0x1801E9F98 (GetTargetFromMergedFolderIDList.c)
 *     GetTargetFromMergedFolderItem @ 0x1801EA028 (GetTargetFromMergedFolderItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801EA154 (IUnknown_GetFolderTargetIDList.c)
 */

__int64 __fastcall GetTargetFromMergedFolder(__int64 a1, _QWORD *a2, LPITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  unsigned int FolderTargetIDList; // edi
  int v8; // esi
  __int64 v9; // rax
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = 0;
  FolderTargetIDList = -2147467259;
  v8 = 1;
  do
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 128LL))(a1, v4, &v12) < 0 )
      break;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)a1 + 120LL))(a1, v12, v13, &punk) >= 0 )
    {
      v9 = v13[0] - *a2;
      if ( v13[0] == *a2 )
        v9 = v13[1] - a2[1];
      if ( !v9 )
      {
        v8 = 0;
        FolderTargetIDList = IUnknown_GetFolderTargetIDList(punk, a3);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ++v4;
  }
  while ( v8 );
  return FolderTargetIDList;
}
