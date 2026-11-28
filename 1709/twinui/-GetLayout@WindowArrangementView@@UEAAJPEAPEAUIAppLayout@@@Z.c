/*
 * XREFs of ?GetLayout@WindowArrangementView@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x18042E150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall WindowArrangementView::GetLayout(WindowArrangementView *this, IDropFeedback **layout)
{
  Microsoft::WRL::ComPtr<IDropFeedback> *p_m_dropFeedback; // rbx

  p_m_dropFeedback = &this->m_dropFeedback;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_dropFeedback);
  *layout = p_m_dropFeedback->ptr_;
  return 0LL;
}
