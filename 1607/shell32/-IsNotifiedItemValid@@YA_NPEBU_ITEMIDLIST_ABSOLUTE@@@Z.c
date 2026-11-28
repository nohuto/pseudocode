/*
 * XREFs of ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F9F78
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18027D9C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

char __fastcall IsNotifiedItemValid(LPCITEMIDLIST pidl)
{
  char v2; // bl
  int AttributesFromFolderAndIDList; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(0LL, pidl, 0LL, 0x1000000, &v6);
  if ( AttributesFromFolderAndIDList >= 0 )
    return 1;
  if ( AttributesFromFolderAndIDList != -2147467263 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"shell\\lib\\cnotifywndproc.cpp",
      (const char *)(unsigned int)AttributesFromFolderAndIDList);
    return v2;
  }
  v6 = 0x8000;
  if ( (int)SHGetNameAndFlagsW(pidl, 0, 0LL, 0, &v6) >= 0 && (v6 & 0x8000) == 0 )
    return 1;
  return v2;
}
