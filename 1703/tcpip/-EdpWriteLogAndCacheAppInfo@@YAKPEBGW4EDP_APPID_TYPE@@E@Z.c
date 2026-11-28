/*
 * XREFs of ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C019E108
 * Callers:
 *     EdpProcessWork @ 0x1C019E3A0 (EdpProcessWork.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     EdpWriteAppLearningEvt @ 0x1C019E640 (EdpWriteAppLearningEvt.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1C019E6FC (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1C019E84C (-EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z.c)
 *     ?EdppGetAppInfoSize@@YAJPEBGPEA_K@Z @ 0x1C019E8AC (-EdppGetAppInfoSize@@YAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall EdpWriteLogAndCacheAppInfo(const unsigned __int16 *a1, int a2, char a3)
{
  unsigned int v6; // esi
  unsigned int ItemInAppCache; // ebx
  int v8; // ebx
  KIRQL v9; // di
  struct _LIST_ENTRY *v10; // rcx
  KIRQL v11; // al
  struct _LIST_ENTRY *v12; // rcx
  struct _EDP_APP_CACHE_ITEM *v13; // rdi
  KIRQL v14; // r14
  struct _LIST_ENTRY *v15; // rcx
  unsigned int *v16; // r9
  KIRQL v17; // dl
  unsigned int v19; // [rsp+20h] [rbp-49h]
  struct _EDP_APP_CACHE_ITEM *v20; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v21[2]; // [rsp+48h] [rbp-21h] BYREF
  __int16 v22[2]; // [rsp+50h] [rbp-19h] BYREF
  int v23; // [rsp+54h] [rbp-15h]
  const unsigned __int16 *v24; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+60h] [rbp-9h]
  unsigned __int8 v26[32]; // [rsp+68h] [rbp-1h] BYREF

  v20 = 0LL;
  v6 = 2 - (a3 != 0);
  if ( (int)EdppGetAppInfoSize(a1, (unsigned __int64 *)v21) < 0 )
    return 87;
  v8 = BCryptHash(65LL, 0LL, 0LL, a1, v21[0], v26, 32);
  if ( v8 >= 0 || (ItemInAppCache = v8 | 0x10000000, (ItemInAppCache & 0x80000000) == 0) )
  {
    OldIrql = ExAcquireSpinLockShared(&g_AppInfoCacheLock);
    v9 = OldIrql;
    ItemInAppCache = EdppFindItemInAppCache(v10, v26, v6, &v20);
    if ( !ItemInAppCache )
    {
      ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
      return ItemInAppCache;
    }
    ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
    v24 = a1;
    v22[0] = 1;
    v25 = a2;
    v23 = (a3 != 0) + 5;
    v11 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    v13 = v20;
    v14 = v11;
    OldIrql = v11;
    if ( v20 )
    {
      if ( (v6 & *((_DWORD *)v20 + 8)) != 0 )
      {
        ItemInAppCache = 0;
        goto LABEL_18;
      }
    }
    else
    {
      ItemInAppCache = EdppFindItemInAppCache(v12, v26, v6, &v20);
      if ( !ItemInAppCache )
        goto LABEL_18;
      v13 = v20;
    }
    ItemInAppCache = EdpWriteAppLearningEvt(v22, &g_AppInfoCacheLock);
    if ( !ItemInAppCache )
    {
      if ( v13 )
      {
        *((_DWORD *)v13 + 8) |= v6;
LABEL_15:
        v17 = OldIrql;
LABEL_16:
        ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, v17);
        return ItemInAppCache;
      }
      ItemInAppCache = EdppAddItemToAppCache(v15, v26, v6, v16, v19);
      if ( !ItemInAppCache )
        goto LABEL_15;
    }
    v14 = OldIrql;
LABEL_18:
    v17 = v14;
    goto LABEL_16;
  }
  return ItemInAppCache;
}
