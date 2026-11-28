/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18056D070
 * Callers:
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180038CC4 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     ?CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z @ 0x18056C560 (-CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z @ 0x18056CB0C (-SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEB_NPEA_N@Z @ 0x18056CC5C (-_AddUpdateItem@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePol.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18056CFA4 (-_RehashTable@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolic.c)
 * Callees:
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x18003A6A0 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?CompareKey@CStringCompare@@SAHQEBG0@Z @ 0x180194EC8 (-CompareKey@CStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = CStringHashPolicy::CalculateHashKey(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v6;
LABEL_6:
    if ( v8 == 1 && CStringCompare::CompareKey(*(const WCHAR **)(a1 + 24LL * v6 + 8), *a3) )
      return a1 + 24LL * v6;
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
