/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180280618
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800B5ED8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802807A8 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 */

__int64 __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, struct IBindCtx *a3)
{
  unsigned int StockApplicationIconWithStamp; // ebx
  enum SHSTOCKICONID v6; // edi
  UINT v7; // ecx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  StockApplicationIconWithStamp = -1;
  _GetAttributesFromFolderAndIDList(
    *((struct IShellFolder **)a1 + 6),
    *((const ITEMIDLIST **)a1 + 7),
    a3,
    603987968,
    &v9);
  v6 = SIID_DOCASSOC;
  if ( (a2 & 1) != 0 )
    return (unsigned int)Shell_GetStockImageIndex(v6);
  v6 = SIID_APPLICATION;
  if ( (a2 & 2) != 0 && PathIsExe((PCWSTR)a3) )
  {
    v7 = 512;
    if ( (a2 & 0x200) == 0 )
    {
      if ( (v9 & 0x2000) != 0 )
      {
        v7 = (unsigned int)EdpGetIsManaged(512LL) != 0 ? 0x2000 : 2048;
      }
      else
      {
        if ( (v9 & 0x4000000) == 0 )
          goto LABEL_13;
        v7 = 4096;
      }
    }
    StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v7);
  }
  else
  {
    if ( (v9 & 0x20000000) != 0 )
    {
      v6 = SIID_FOLDER;
      return (unsigned int)Shell_GetStockImageIndex(v6);
    }
    v6 = SIID_DOCNOASSOC;
  }
LABEL_13:
  if ( StockApplicationIconWithStamp == -1 )
    return (unsigned int)Shell_GetStockImageIndex(v6);
  return StockApplicationIconWithStamp;
}
