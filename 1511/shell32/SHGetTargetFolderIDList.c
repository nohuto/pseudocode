/*
 * XREFs of SHGetTargetFolderIDList @ 0x1804F7AB8
 * Callers:
 *     SHBrowseForFolderA @ 0x180292960 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180292B50 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B26C0 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804B34C0 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     ?_IsDestTargetFolderReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B46F0 (-_IsDestTargetFolderReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?GetTargetIdList@?A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180024AE4 (-GetTargetIdList@-A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     GetAttributesFromItem @ 0x1804F7850 (GetAttributesFromItem.c)
 */

__int64 __fastcall SHGetTargetFolderIDList(struct _ITEMIDLIST_RELATIVE *Src, struct _ITEMIDLIST_RELATIVE **a2)
{
  struct _ITEMIDLIST_ABSOLUTE **v4; // r8
  int v5; // esi
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( SHCreateItemFromIDList((LPCITEMIDLIST)Src, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    return (unsigned int)SHILClone(Src, a2);
  v5 = (unsigned int)GetAttributesFromItem((__int64)ppv, 0x20000000u)
     ? `anonymous namespace'::GetTargetIdList((_anonymous_namespace_ *)ppv, (struct IShellItem *)a2, v4)
     : -2147467259;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v5 < 0 )
    return (unsigned int)SHILClone(Src, a2);
  return (unsigned int)v5;
}
