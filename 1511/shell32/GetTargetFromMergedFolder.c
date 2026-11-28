/*
 * XREFs of GetTargetFromMergedFolder @ 0x180244FA0
 * Callers:
 *     GetTargetItemFromMergedFolderItem @ 0x18000AD3C (GetTargetItemFromMergedFolderItem.c)
 *     GetTargetFromMergedFolderIDList @ 0x1802450A4 (GetTargetFromMergedFolderIDList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802451EC (IUnknown_GetFolderTargetIDList.c)
 */

__int64 __fastcall GetTargetFromMergedFolder(__int64 a1, _QWORD *a2, LPITEMIDLIST *a3)
{
  unsigned int v4; // esi
  unsigned int FolderTargetIDList; // ebp
  int v8; // r14d
  __int64 v9; // rax
  IUnknown *punk; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-58h] BYREF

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
