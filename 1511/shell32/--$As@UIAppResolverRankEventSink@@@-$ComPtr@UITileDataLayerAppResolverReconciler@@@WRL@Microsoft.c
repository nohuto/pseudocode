/*
 * XREFs of ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180126180
 * Callers:
 *     ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800A5508 (-OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800A5990 (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 *     ?OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ @ 0x18059EB54 (-OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_57cbed5d_ea3d_48e7_8bbb_f3e9477d5552,
           a2);
}
