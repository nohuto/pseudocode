/*
 * XREFs of IDA_ILClone @ 0x1800B9344
 * Callers:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     EnumShellItemsFromHIDADataObject @ 0x1802443FC (EnumShellItemsFromHIDADataObject.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180250F60 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     HIDA_ILClone @ 0x18027FBC4 (HIDA_ILClone.c)
 *     SHCreateLinksEx @ 0x1802822B0 (SHCreateLinksEx.c)
 *     CDrives_AddPages @ 0x1802C9AB0 (CDrives_AddPages.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802CC634 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F7E60 (-CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180448544 (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __fastcall IDA_ILClone(unsigned int *a1, unsigned int a2)
{
  if ( a2 >= *a1 )
    return 0LL;
  else
    return ILCombine((LPCITEMIDLIST)((char *)a1 + a1[1]), (LPCITEMIDLIST)((char *)a1 + a1[a2 + 2]));
}
