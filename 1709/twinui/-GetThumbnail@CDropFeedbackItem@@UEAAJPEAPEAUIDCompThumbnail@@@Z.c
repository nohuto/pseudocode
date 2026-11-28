/*
 * XREFs of ?GetThumbnail@CDropFeedbackItem@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x18045C980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDropFeedbackItem::GetThumbnail(CDropFeedbackItem *this, IDCompThumbnail **ppThumbnail)
{
  long double *p_fOpacity; // rbx

  p_fOpacity = &this->_fOpacity;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_fOpacity);
  *ppThumbnail = *(IDCompThumbnail **)p_fOpacity;
  return 0LL;
}
