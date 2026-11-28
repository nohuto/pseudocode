/*
 * XREFs of ?GetGradientThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x1802FF860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetGradientThumbnail(
        CMultitaskingViewFrameElement *this,
        IDCompThumbnail **ppGradient)
{
  long double *p_topRatio; // rbx

  *ppGradient = 0LL;
  p_topRatio = &this->_metrics.contentMargins.topRatio;
  if ( *(_QWORD *)&this->_metrics.contentMargins.topRatio )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_metrics.contentMargins.topRatio);
    *ppGradient = *(IDCompThumbnail **)p_topRatio;
  }
  return 0LL;
}
