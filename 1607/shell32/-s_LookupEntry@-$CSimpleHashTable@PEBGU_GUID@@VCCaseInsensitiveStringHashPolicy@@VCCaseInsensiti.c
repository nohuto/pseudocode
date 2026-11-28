/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180181B48
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x180181A6C (-_AddUpdateItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensit.c)
 * Callees:
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1800359B4 (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 *     ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x180193214 (-CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        wchar_t **a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  __int64 v8; // rcx

  v6 = CCaseInsensitiveStringHashPolicy::CalculateHashKey(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = a1 + 32LL * v6;
    if ( *(_DWORD *)v8 == 2 && v7 == -1 )
    {
      v7 = v6;
      goto LABEL_7;
    }
    if ( !*(_DWORD *)v8 )
      break;
LABEL_7:
    if ( *(_DWORD *)v8 == 1 && CCaseInsensitiveStringCompare::CompareKey(*(const WCHAR **)(v8 + 8), *a3) )
      return a1 + 32LL * v6;
    v6 = (v6 + 1) % a2;
  }
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 32LL * v6;
}
