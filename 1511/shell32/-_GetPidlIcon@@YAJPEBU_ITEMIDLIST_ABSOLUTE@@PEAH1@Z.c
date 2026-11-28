/*
 * XREFs of ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x1804F3FFC
 * Callers:
 *     MakeCbxItem @ 0x1804F41A8 (MakeCbxItem.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 */

__int64 __fastcall _GetPidlIcon(const ITEMIDLIST *a1, int *a2, int *a3)
{
  HRESULT v5; // esi
  int v6; // eax
  IShellFolder *v7; // rdi
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF
  IShellFolder *pshf; // [rsp+58h] [rbp+20h] BYREF

  v5 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidl);
  if ( v5 >= 0 )
  {
    v6 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    *a2 = v6;
    v7 = pshf;
    *a3 = v6;
    ((void (__fastcall *)(IShellFolder *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
