/*
 * XREFs of IsAutoList @ 0x180500980
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180211FEC (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1803A9570 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x1803AA0B0 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x1803AA6D8 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803ABC8C (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1803AD454 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x180417304 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     IsSavedSearchScope @ 0x180500AEC (IsSavedSearchScope.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsAutoList(__int64 a1, IBindCtx *a2, _DWORD *a3)
{
  HRESULT v5; // esi
  void *v6; // rdi
  void *v8; // [rsp+30h] [rbp-10h] BYREF
  LPBC ppbc; // [rsp+78h] [rbp+38h] BYREF
  CDefView *v10; // [rsp+80h] [rbp+40h] BYREF
  LPVOID SecuritySet; // [rsp+88h] [rbp+48h] BYREF

  ppbc = a2;
  *a3 = 0;
  v5 = CoCreateInstance(
         &CLSID_CheckCompositionCycles,
         0LL,
         1u,
         &GUID_ea69859a_db5b_4c4a_8a8f_ae9759027534,
         &SecuritySet);
  if ( v5 >= 0 )
  {
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, LPVOID))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"Composition Processor",
             SecuritySet);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, CDefView **))(*(_QWORD *)a1 + 24LL))(
               a1,
               ppbc,
               &BHID_SFObject,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v10);
        if ( v5 >= 0 )
        {
          if ( (int)IUnknown_QueryObject(
                      v10,
                      (const struct _GUID *)&OID_ListDescription,
                      &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                      &v8) >= 0 )
          {
            v6 = v8;
            *a3 = 1;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
          }
          (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
  }
  return (unsigned int)v5;
}
