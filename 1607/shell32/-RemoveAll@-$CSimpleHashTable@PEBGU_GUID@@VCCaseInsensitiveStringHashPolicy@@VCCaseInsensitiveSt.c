/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18005A5F8
 * Callers:
 *     ??_ETileDataLayerLookup@@UEAAPEAXI@Z @ 0x1800277B0 (--_ETileDataLayerLookup@@UEAAPEAXI@Z.c)
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1800289C8 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 *     ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x18005A310 (-RemoveAll@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
