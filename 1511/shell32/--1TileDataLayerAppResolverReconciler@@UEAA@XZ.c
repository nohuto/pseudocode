/*
 * XREFs of ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1805AA204
 * Callers:
 *     ??_GTileDataLayerAppResolverReconciler@@UEAAPEAXI@Z @ 0x1805AC2B0 (--_GTileDataLayerAppResolverReconciler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFA60 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall TileDataLayerAppResolverReconciler::~TileDataLayerAppResolverReconciler(
        TileDataLayerAppResolverReconciler *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 11);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 2);
}
