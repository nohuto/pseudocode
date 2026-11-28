/*
 * XREFs of ??$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCExpandDisplacementHandler@@@WRL@Microsoft@@@012@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805BCC54
 * Callers:
 *     ?RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805BD138 (-RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z.c)
 *     ?RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ @ 0x1805BF470 (-RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJPEAPEAVCExpandDisplacementHandler@@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805BCBAC (--$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@M.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExpandDisplacementHandler,CExpandDisplacementHandler,enum EXPAND_COLLAPSE_DIRECTION>(
        __int64 *a1,
        _DWORD *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CExpandDisplacementHandler,CExpandDisplacementHandler,enum EXPAND_COLLAPSE_DIRECTION>(
           a1,
           a2);
}
