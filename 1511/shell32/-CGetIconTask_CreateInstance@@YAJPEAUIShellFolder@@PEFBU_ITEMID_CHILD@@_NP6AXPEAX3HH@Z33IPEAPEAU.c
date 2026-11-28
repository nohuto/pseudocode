/*
 * XREFs of ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x180115244
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x180114F70 (SHMapIDListToSystemImageListIndexAsync2.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 *     ??0CGetIconTask@@QEAA@XZ @ 0x180114D3C (--0CGetIconTask@@QEAA@XZ.c)
 */

__int64 __fastcall CGetIconTask_CreateInstance(
        IUnknown *a1,
        const ITEMIDLIST *a2,
        char a3,
        struct IRunnableTaskVtbl *a4,
        struct IRunnableTaskVtbl *a5,
        struct IRunnableTaskVtbl *a6,
        unsigned int a7,
        struct IRunnableTask **a8)
{
  int v12; // esi
  CGetIconTask *v13; // rax
  struct IRunnableTask *v14; // rdi

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = (CGetIconTask *)DirectUI::HAllocAndZero((DirectUI *)0x78);
  if ( v13 )
    v14 = (struct IRunnableTask *)CGetIconTask::CGetIconTask(v13);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v12 = SHFullIDListFromFolderAndRelativeItem(a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)&v14[9]);
    if ( v12 < 0 )
    {
      ((void (__fastcall *)(struct IRunnableTask *))v14->lpVtbl->Release)(v14);
    }
    else
    {
      v14[12].lpVtbl = a5;
      v14[13].lpVtbl = a6;
      LODWORD(v14[14].lpVtbl) = a7;
      LOBYTE(v14[10].lpVtbl) = a3;
      BYTE1(v14[10].lpVtbl) = 1;
      v14[11].lpVtbl = a4;
      *a8 = v14;
    }
  }
  return (unsigned int)v12;
}
