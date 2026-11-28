/*
 * XREFs of ?GetLayout@WindowArrangementView@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180467B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall WindowArrangementView::GetLayout(WindowArrangementView *this, IDragVisual **layout)
{
  Microsoft::WRL::ComPtr<IDragVisual> *p_m_dragVisual; // rbx

  p_m_dragVisual = &this->m_dragVisual;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_dragVisual);
  *layout = p_m_dragVisual->ptr_;
  return 0LL;
}
