/*
 * XREFs of ?GetGradientThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x18032C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetGradientThumbnail(
        CMultitaskingViewFrameElement *this,
        IDCompThumbnail **ppGradient)
{
  long double *p_bottomRatio; // rbx

  *ppGradient = 0LL;
  p_bottomRatio = &this->_metrics.contentMargins.bottomRatio;
  if ( *(_QWORD *)&this->_metrics.contentMargins.bottomRatio )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_metrics.contentMargins.bottomRatio);
    *ppGradient = *(IDCompThumbnail **)p_bottomRatio;
  }
  return 0LL;
}
