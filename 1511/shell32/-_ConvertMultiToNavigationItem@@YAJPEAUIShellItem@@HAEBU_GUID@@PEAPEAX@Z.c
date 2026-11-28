/*
 * XREFs of ?_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804FD3FC
 * Callers:
 *     ConvertItemEnumMode @ 0x180118684 (ConvertItemEnumMode.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     _BindUntilInterfaceAndConvNeeded @ 0x1804FF688 (_BindUntilInterfaceAndConvNeeded.c)
 */

__int64 __fastcall _ConvertMultiToNavigationItem(struct IShellItem *a1, unsigned int a2, IUnknown *a3, void **a4)
{
  HRESULT v6; // esi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-10h] BYREF
  void *pv; // [rsp+70h] [rbp+30h]
  IUnknown *punk; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  punk = a3;
  *a4 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &punk);
  if ( v6 >= 0 )
  {
    do
    {
      v6 = SHGetIDListFromObject(punk, &ppidl);
      if ( v6 < 0 )
        break;
      v6 = BindUntilInterfaceAndConvNeeded((struct _ITEMIDLIST_RELATIVE *)ppidl, (LPCITEMIDLIST)&v11);
      if ( v6 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
               v11,
               pv,
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk);
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      CoTaskMemFree(ppidl);
    }
    while ( v6 >= 0 );
    if ( v6 == -2147467262 )
      v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
    SafeRelease<IShellItemArray>((__int64 *)&punk);
  }
  return (unsigned int)v6;
}
