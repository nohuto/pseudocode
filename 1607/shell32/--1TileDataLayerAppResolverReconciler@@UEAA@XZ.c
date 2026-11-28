/*
 * XREFs of ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1800289C8
 * Callers:
 *     ??_GTileDataLayerAppResolverReconciler@@UEAAPEAXI@Z @ 0x180028990 (--_GTileDataLayerAppResolverReconciler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180032688 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x18005A310 (-RemoveAll@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18005A5F8 (-RemoveAll@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveSt.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x180086924 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppsFolderManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800882F8 (-InternalRelease@-$ComPtr@UIAppsFolderManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIJumpListProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18008866C (-InternalRelease@-$ComPtr@UIJumpListProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITaskbarPinListManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800887B8 (-InternalRelease@-$ComPtr@UITaskbarPinListManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProgramTrackingProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180097A98 (-InternalRelease@-$ComPtr@UIProgramTrackingProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1801256D4 (-InternalRelease@-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall TileDataLayerAppResolverReconciler::~TileDataLayerAppResolverReconciler(
        TileDataLayerAppResolverReconciler *this)
{
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 256);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 248);
  Microsoft::WRL::ComPtr<IProgramTrackingProvider>::InternalRelease((char *)this + 240);
  Microsoft::WRL::ComPtr<IJumpListProvider>::InternalRelease((char *)this + 232);
  Microsoft::WRL::ComPtr<IAppsFolderManager>::InternalRelease((char *)this + 224);
  Microsoft::WRL::ComPtr<ITaskbarPinListManager>::InternalRelease((char *)this + 216);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((char *)this + 200);
  Microsoft::WRL::ComPtr<IAppRankProvider>::InternalRelease((char *)this + 192);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((char *)this + 184);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 176);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 168);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 160);
  CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll((char *)this + 120);
  CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 120);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 112);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 104);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((char *)this + 96);
  *((_DWORD *)this + 21) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
}
