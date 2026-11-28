/*
 * XREFs of ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z @ 0x1801C7DA0
 * Callers:
 *     ?CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z @ 0x1801BF3F0 (-CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x1801C4D3C (-LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z @ 0x1801D7050 (-s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<COPY_CACHE_ITEM>::Search(HDSA *a1, const struct COPY_CACHE_ITEM *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  const struct COPY_CACHE_ITEM *ItemPtr; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct COPY_CACHE_ITEM *)g_pfn_DSA_GetItemPtr(*a1, v5);
    if ( !(unsigned int)CCopyItemCachedData::s_DataCompare(a2, ItemPtr, 0LL) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
