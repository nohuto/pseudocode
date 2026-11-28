/*
 * XREFs of ?GetDimmingLayerThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x1802FF7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetDimmingLayerThumbnail(
        CMultitaskingViewFrameElement *this,
        IDCompThumbnail **ppDimmingLayer)
{
  long double *p_rightRatio; // rbx

  *ppDimmingLayer = 0LL;
  p_rightRatio = &this->_metrics.contentMargins.rightRatio;
  if ( *(_QWORD *)&this->_metrics.contentMargins.rightRatio )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_metrics.contentMargins.rightRatio);
    *ppDimmingLayer = *(IDCompThumbnail **)p_rightRatio;
  }
  return 0LL;
}
