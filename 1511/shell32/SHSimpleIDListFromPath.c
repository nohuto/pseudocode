/*
 * XREFs of SHSimpleIDListFromPath @ 0x180247B70
 * Callers:
 *     CreateLinkToPidl @ 0x180281B5C (CreateLinkToPidl.c)
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x18028FD88 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x18028FE28 (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180447B28 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180448448 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180448720 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804A283C (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 * Callees:
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC (SHSimpleIDListFromFindDataAndFlags.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHSimpleIDListFromPath(PCWSTR pszPath)
{
  __int64 v1; // r8
  ITEMIDLIST *v3; // [rsp+20h] [rbp-18h] BYREF

  SHSimpleIDListFromFindDataAndFlags(pszPath, 0LL, v1, &v3);
  return v3;
}
