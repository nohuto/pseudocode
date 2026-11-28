/*
 * XREFs of ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18008EEC0
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180031628 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     _AddEntryToArray @ 0x180090FF8 (_AddEntryToArray.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018CD84 (--$As@UIUnknown@@@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
        __int64 *a1,
        CSafeServiceSite *a2,
        __int64 a3,
        _QWORD *a4,
        CSafeServiceSite *a5)
{
  CSafeServiceSite *v6; // rbx
  __int64 v9; // rax
  int v10; // ebp
  CSafeServiceSite *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  *a4 = 0LL;
  v6 = a5;
  if ( (unsigned __int64)a5 >= a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v9 = *a1;
    a5 = 0LL;
    v10 = -1;
    if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(v9 + 8LL * (_QWORD)v6, &a5) >= 0 )
    {
      v12 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(a3, &v12) >= 0 )
        v10 = -(v12 != a5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&a5);
    if ( !v10 )
      break;
    v6 = (CSafeServiceSite *)((char *)v6 + 1);
    if ( (unsigned __int64)v6 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v6;
  return 0LL;
}
