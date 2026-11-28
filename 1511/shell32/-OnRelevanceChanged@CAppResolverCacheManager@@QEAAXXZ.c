/*
 * XREFs of ?OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ @ 0x18059EB54
 * Callers:
 *     ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18008CB00 (-_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180126180 (--$As@UIAppResolverRankEventSink@@@-$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CAppResolverCacheManager::OnRelevanceChanged(CAppResolverCacheManager *this)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0LL;
  v1 = Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
         (_QWORD *)this + 109,
         &v3);
  if ( v1 < 0 )
  {
    v2 = 458LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v2,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_6;
  }
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  if ( v1 < 0 )
  {
    v2 = 460LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v3);
}
