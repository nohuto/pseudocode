/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180193F50
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802E0518 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 */

__int64 __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, const unsigned __int16 *a3)
{
  unsigned int StockApplicationIconWithStamp; // ebx
  unsigned int v7; // edi
  int v8; // esi
  UINT v9; // ecx

  StockApplicationIconWithStamp = -1;
  v7 = 1;
  v8 = SHGetAttributesWithBindCtx(
         *((IShellFolder **)a1 + 6),
         *((const struct _ITEMIDLIST_RELATIVE **)a1 + 7),
         0LL,
         603987968);
  if ( (a2 & 1) != 0 )
    return (unsigned int)Shell_GetStockImageIndex(v7);
  v7 = 2;
  if ( (a2 & 2) != 0 && PathIsExe(a3) )
  {
    if ( (*((_DWORD *)a1 + 9) & 0x8000) != 0 )
      goto LABEL_8;
    v9 = 512;
    if ( (a2 & 0x200) == 0 )
    {
      if ( (v8 & 0x2000) != 0 )
      {
        v9 = (unsigned int)EdpGetIsManaged(512LL) != 0 ? 0x2000 : 2048;
      }
      else
      {
        if ( (v8 & 0x4000000) == 0 )
          goto LABEL_8;
        v9 = 4096;
      }
    }
    StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v9);
  }
  else
  {
    if ( (v8 & 0x20000000) != 0 )
    {
      v7 = 3;
      return (unsigned int)Shell_GetStockImageIndex(v7);
    }
    v7 = 0;
  }
LABEL_8:
  if ( StockApplicationIconWithStamp == -1 )
    return (unsigned int)Shell_GetStockImageIndex(v7);
  return StockApplicationIconWithStamp;
}
