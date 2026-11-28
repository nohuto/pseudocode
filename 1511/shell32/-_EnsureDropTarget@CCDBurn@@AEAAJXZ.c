/*
 * XREFs of ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1802312C4
 * Callers:
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022BC30 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetTargetFromMergedFolderIDList @ 0x1802450A4 (GetTargetFromMergedFolderIDList.c)
 */

__int64 __fastcall CCDBurn::_EnsureDropTarget(LPCITEMIDLIST *this)
{
  int v1; // esi
  char *v2; // rbp
  int TargetFromMergedFolderIDList; // eax
  IBindCtx *v5; // r14
  IBindCtx *pbc; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-30h]

  v1 = 0;
  v2 = (char *)(this + 84);
  if ( !this[84] )
  {
    v1 = BindCtx_CreateWithObjectParam(L"Avoid Drive Restriction Policy", 0LL, &pbc);
    if ( v1 >= 0 )
    {
      TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(this[82]);
      v5 = pbc;
      v1 = TargetFromMergedFolderIDList;
      if ( TargetFromMergedFolderIDList >= 0 )
      {
        v1 = SHBindToObject(0LL, pidl, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pbc);
        if ( v1 >= 0 )
        {
          v1 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, GUID *, char *))pbc->lpVtbl->GetRunningObjectTable)(
                 pbc,
                 0LL,
                 &GUID_00000122_0000_0000_c000_000000000046,
                 v2);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__fastcall *)(IBindCtx *))v5->lpVtbl->Release)(v5);
    }
  }
  return (unsigned int)v1;
}
