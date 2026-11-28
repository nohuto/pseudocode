/*
 * XREFs of BindCtx_AddObjectParam @ 0x1801075C0
 * Callers:
 *     GetExtractIconW @ 0x1800B62E0 (GetExtractIconW.c)
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_RegisterObjectParams @ 0x1800C82D0 (BindCtx_RegisterObjectParams.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ReparseRelativeIDListInternal @ 0x1800F9E30 (ReparseRelativeIDListInternal.c)
 *     SHILAliasTranslate @ 0x1800FAC00 (SHILAliasTranslate.c)
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x180160184 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     GenerateUserAssocChangeNotification @ 0x18028E73C (GenerateUserAssocChangeNotification.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1802A1600 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x18037F730 (-_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4694 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     ?Set@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z @ 0x1804231E0 (-Set@-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z.c)
 *     ?_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x1804246A4 (-_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 *     ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18042B584 (-_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18043C1C4 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x1800B68F0 (-RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  struct IUnknown *v3; // rbx
  struct IUnknown *v4; // rdi
  char *v7; // rax
  __int64 (__fastcall *v8)(CThreadBindCtx *, unsigned __int16 *, struct IUnknown *); // rbp
  unsigned int v9; // eax
  unsigned int v10; // edi

  v3 = 0LL;
  v4 = a3;
  if ( !a3 )
  {
    v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = (struct IUnknown *)v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 4) = 0LL;
      *(_QWORD *)v7 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v7 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v7 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v7 + 6) = 1;
      *((_DWORD *)v7 + 14) = 0;
      *(GUID *)(v7 + 40) = GUID_NULL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = v3;
  }
  v8 = *(__int64 (__fastcall **)(CThreadBindCtx *, unsigned __int16 *, struct IUnknown *))(*(_QWORD *)this + 72LL);
  if ( v8 == CThreadBindCtx::RegisterObjectParam )
    v9 = CThreadBindCtx::RegisterObjectParam(this, a2, v4);
  else
    v9 = v8(this, a2, v4);
  v10 = v9;
  if ( v3 )
  {
    if ( (int)--LODWORD(v3[3].lpVtbl) <= 0 )
      CZeroInitNew::operator delete(v3);
  }
  return v10;
}
