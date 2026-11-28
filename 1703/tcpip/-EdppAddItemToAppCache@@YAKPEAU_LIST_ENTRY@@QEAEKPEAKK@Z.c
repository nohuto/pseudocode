/*
 * XREFs of ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1C019E6FC
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C019E108 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1C019E84C (-EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z.c)
 */

__int64 __fastcall EdppAddItemToAppCache(
        struct _LIST_ENTRY *a1,
        unsigned __int8 *const a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int ItemInAppCache; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // rbx
  __int128 v9; // xmm1
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v13; // rax
  struct _EDP_APP_CACHE_ITEM *v15; // [rsp+48h] [rbp+20h] BYREF

  ItemInAppCache = EdppFindItemInAppCache(a1, a2, a3, &v15);
  if ( ItemInAppCache )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x41706445u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = *(_OWORD *)a2;
      v9 = *((_OWORD *)a2 + 1);
      PoolWithTag[8] = a3;
      *((_OWORD *)PoolWithTag + 1) = v9;
      if ( g_AppInfoCacheItem < 0x32 )
      {
        ++g_AppInfoCacheItem;
      }
      else
      {
        v10 = qword_1C01E6488;
        v11 = *(_QWORD **)(qword_1C01E6488 + 8);
        if ( *(struct _LIST_ENTRY **)qword_1C01E6488 != &g_AppInfoCache || *v11 != qword_1C01E6488 )
          __fastfail(3u);
        qword_1C01E6488 = *(_QWORD *)(qword_1C01E6488 + 8);
        *v11 = &g_AppInfoCache;
        if ( v10 != 40 )
          ExFreePoolWithTag((PVOID)(v10 - 40), 0);
      }
      Flink = g_AppInfoCache.Flink;
      v13 = (_LIST_ENTRY *)(v8 + 10);
      if ( g_AppInfoCache.Flink->Blink != &g_AppInfoCache )
        __fastfail(3u);
      v13->Flink = g_AppInfoCache.Flink;
      *((_QWORD *)v8 + 6) = &g_AppInfoCache;
      Flink->Blink = v13;
      g_AppInfoCache.Flink = (_LIST_ENTRY *)(v8 + 10);
    }
    else
    {
      return 8;
    }
  }
  return ItemInAppCache;
}
