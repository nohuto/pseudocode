/*
 * XREFs of ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18001E488
 * Callers:
 *     _AddEntryToArray @ 0x180001760 (_AddEntryToArray.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180003D54 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C27F8 (--$As@UIUnknown@@@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v6; // rbx
  __int64 v10; // rax
  int v11; // ebp
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  *a4 = 0LL;
  v6 = a5;
  if ( a5 >= a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v10 = *a1;
    a5 = 0LL;
    v11 = -1;
    if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(v10 + 8 * v6, &a5) >= 0 )
    {
      v12 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(a3, &v12) >= 0 )
        v11 = -(v12 != a5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&a5);
    if ( !v11 )
      break;
    if ( ++v6 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v6;
  return 0LL;
}
