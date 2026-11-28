/*
 * XREFs of ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x18005A310
 * Callers:
 *     ??_ETileDataLayerLookup@@UEAAPEAXI@Z @ 0x1800277B0 (--_ETileDataLayerLookup@@UEAAPEAXI@Z.c)
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1800289C8 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?EnsureSuiteViewLookupTableInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18017FCE4 (-EnsureSuiteViewLookupTableInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18005A5F8 (-RemoveAll@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveSt.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll(
        __int64 a1)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  char v7; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v8 = &v7;
  v3 = 1;
  if ( !v1 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 4) )
        break;
      v6 = *(_QWORD *)(a1 + 16) + 32LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v3 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
               (__int64)&v8,
               (LPVOID *)(v6 + 8));
      ++v5;
    }
    while ( v3 );
  }
  return CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
