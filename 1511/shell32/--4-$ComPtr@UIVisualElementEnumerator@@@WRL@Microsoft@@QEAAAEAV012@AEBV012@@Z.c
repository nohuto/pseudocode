/*
 * XREFs of ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E0F88
 * Callers:
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800DFFB0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E4388 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x1800E7A70 (-GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z.c)
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x1800E7D68 (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@ViewPinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BA03C (-RuntimeClassInitialize@ViewPinVerb@@QEAAJU_GUID@@0AEAV-$ComPtr@UIVisualElementEnumerator@@@WRL@.c)
 *     ?RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BA0C0 (-RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV-$ComPtr@UIVisualElementEnumerator@@@WR.c)
 *     ?GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1805BC330 (-GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElemen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v5);
  }
  return a1;
}
