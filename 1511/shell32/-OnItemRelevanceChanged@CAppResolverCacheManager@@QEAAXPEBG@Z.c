/*
 * XREFs of ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800A5508
 * Callers:
 *     ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18008CB00 (-_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x1800E3780 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 *     ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180126180 (--$As@UIAppResolverRankEventSink@@@-$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CAppResolverCacheManager::OnItemRelevanceChanged(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  _BOOL8 v6; // r8
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(TileDataLayerAppResolverReconciler *__hidden, const unsigned __int16 *, bool); // rdi
  TileDataLayerAppResolverReconciler *v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  v4 = *((_QWORD *)this + 5);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
  v9 = 0LL;
  v5 = Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
         (char *)this + 872,
         &v9);
  if ( v5 < 0 )
  {
    v7 = 480LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v5,
      (int)v9);
    goto LABEL_11;
  }
  v8 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *__hidden, const unsigned __int16 *, bool))(*(_QWORD *)v9 + 32LL);
  if ( v8 == TileDataLayerAppResolverReconciler::RankChangedForItem )
  {
    v5 = TileDataLayerAppResolverReconciler::RankChangedForItem(v9, a2, 1);
  }
  else
  {
    LOBYTE(v6) = 1;
    v5 = v8(v9, a2, v6);
  }
  if ( v5 < 0 )
  {
    v7 = 482LL;
    goto LABEL_10;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
}
