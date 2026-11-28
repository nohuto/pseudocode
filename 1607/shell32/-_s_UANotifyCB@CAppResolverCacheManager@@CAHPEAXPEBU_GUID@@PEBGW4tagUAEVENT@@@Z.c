/*
 * XREFs of ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18009AEA0
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18009A650 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F98A0 (-OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 *     ?OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ @ 0x18056C8FC (-OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::_s_UANotifyCB(
        CAppResolverCacheManager *a1,
        _QWORD *a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( a4 )
  {
    if ( a4 == 3 )
    {
      v7 = *a2 - *(_QWORD *)&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data1;
      if ( *a2 == *(_QWORD *)&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data1 )
        v7 = a2[1] - *(_QWORD *)GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data4;
      if ( !v7 )
        goto LABEL_17;
      v8 = *a2 - UAIID_AUTOMATIC;
      if ( *a2 == UAIID_AUTOMATIC )
        v8 = a2[1] - 0x6E0395B27911C497LL;
      if ( !v8 )
LABEL_17:
        CAppResolverCacheManager::OnRelevanceChanged(a1);
    }
  }
  else
  {
    v5 = *a2 - *(_QWORD *)&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data1;
    if ( *a2 == *(_QWORD *)&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data1 )
      v5 = a2[1] - *(_QWORD *)GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea.Data4;
    if ( !v5 )
      goto LABEL_10;
    v6 = *a2 - UAIID_AUTOMATIC;
    if ( *a2 == UAIID_AUTOMATIC )
      v6 = a2[1] - 0x6E0395B27911C497LL;
    if ( !v6 )
LABEL_10:
      CAppResolverCacheManager::OnItemRelevanceChanged(a1, a3);
  }
  return 0LL;
}
