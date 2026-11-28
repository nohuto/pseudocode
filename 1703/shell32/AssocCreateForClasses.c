/*
 * XREFs of AssocCreateForClasses @ 0x180006930
 * Callers:
 *     ?GetUIObjectOf@COtherUsersFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801828B0 (-GetUIObjectOf@COtherUsersFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180182A50 (-GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEA.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180183800 (-GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180183A30 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180183E14 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHIL.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E56C0 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x18047AC8C (-IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z.c)
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x180006A70 (-Release@CAssocList@@UEAAKXZ.c)
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x180006C60 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall AssocCreateForClasses(
        const ASSOCIATIONELEMENT *rgClasses,
        ULONG cClasses,
        const IID *const riid,
        void **ppv)
{
  signed int v8; // edi
  CAssocList *v9; // rax
  CAssocList *v10; // rbx
  CLSID clsid; // [rsp+20h] [rbp-58h] BYREF
  void *ppva; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  v8 = AssocCreate(&clsid, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppva);
  if ( v8 >= 0 )
  {
    v9 = (CAssocList *)operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 4) = 1;
      *(_QWORD *)v9 = &CAssocList::`vftable'{for `IAssociationList'};
      *((_QWORD *)v9 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
      *((_QWORD *)v9 + 3) = 0LL;
      *((_QWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 5) = 0LL;
      *((_QWORD *)v9 + 6) = 0LL;
    }
    else
    {
      v10 = 0LL;
    }
    v8 = v10 == 0LL ? 0x8007000E : 0;
    if ( v10 )
    {
      v8 = CAssocList::SetElements(v10, rgClasses, cClasses, 0);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, CAssocList *))(*(_QWORD *)ppva + 24LL))(ppva, v10);
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))ppva)(ppva, riid, ppv);
      }
      CAssocList::Release(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
  }
  return v8;
}
