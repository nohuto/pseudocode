/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1801FAEA0
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180092DD8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180097774 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1801FB084 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 */

int __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, struct IBindCtx *a3)
{
  int StockApplicationIconWithStamp; // ebx
  enum SHSTOCKICONID v7; // ecx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  UINT v15; // ecx
  int IsManaged; // eax
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = 0;
  StockApplicationIconWithStamp = -1;
  _GetAttributesFromFolderAndIDList(
    *((struct IShellFolder **)a1 + 6),
    *((const ITEMIDLIST **)a1 + 7),
    a3,
    603987968,
    &v17);
  if ( (a2 & 1) != 0 )
  {
    v7 = SIID_DOCASSOC;
    return Shell_GetStockImageIndex(v7);
  }
  if ( (a2 & 2) == 0 )
  {
LABEL_9:
    v7 = (v17 & 0x20000000) != 0 ? SIID_FOLDER : SIID_DOCNOASSOC;
    return Shell_GetStockImageIndex(v7);
  }
  ExtensionW = PathFindExtensionW((LPCWSTR)a3);
  v9 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v9) )
  {
    v12 = -1LL;
    while ( v9[++v12] != 0 )
      ;
    v9 += v12 + 1;
    if ( !*v9 )
      goto LABEL_9;
  }
  if ( (*((_DWORD *)a1 + 9) & 0x8000) == 0 )
  {
    if ( (a2 & 0x200) != 0 )
    {
      v15 = 512;
    }
    else if ( (v17 & 0x2000) != 0 )
    {
      IsManaged = EdpGetIsManaged(v11, v10);
      v15 = 2048;
      if ( IsManaged )
        v15 = 0x2000;
    }
    else
    {
      if ( (v17 & 0x4000000) == 0 )
        goto LABEL_21;
      v15 = 4096;
    }
    StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v15);
  }
LABEL_21:
  v7 = SIID_APPLICATION;
  if ( StockApplicationIconWithStamp == -1 )
    return Shell_GetStockImageIndex(v7);
  return StockApplicationIconWithStamp;
}
