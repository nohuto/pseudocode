/*
 * XREFs of ?GetDimmingLayerThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x18032C130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetDimmingLayerThumbnail(
        CMultitaskingViewFrameElement *this,
        IDCompThumbnail **ppDimmingLayer)
{
  long double *p_topRatio; // rbx

  *ppDimmingLayer = 0LL;
  p_topRatio = &this->_metrics.contentMargins.topRatio;
  if ( *(_QWORD *)&this->_metrics.contentMargins.topRatio )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_metrics.contentMargins.topRatio);
    *ppDimmingLayer = *(IDCompThumbnail **)p_topRatio;
  }
  return 0LL;
}
