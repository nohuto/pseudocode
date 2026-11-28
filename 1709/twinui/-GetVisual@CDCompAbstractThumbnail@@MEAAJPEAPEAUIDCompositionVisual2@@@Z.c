/*
 * XREFs of ?GetVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual2@@@Z @ 0x18022C060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::GetVisual(CDCompAbstractThumbnail *this, IDCompositionVisual2 **ppVisual)
{
  IDCompositionVisual2 **p_opacity; // rbx

  p_opacity = (IDCompositionVisual2 **)&this[-1]._opacity;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this[-1]._opacity);
  *ppVisual = *p_opacity;
  return 0LL;
}
