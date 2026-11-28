/*
 * XREFs of ?Cleanup@WindowArrangementView@@AEAAXXZ @ 0x1804674EC
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180467580 (-CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x1804678B4 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall WindowArrangementView::Cleanup(WindowArrangementView *this)
{
  Microsoft::WRL::ComPtr<IDragData> *p_m_dragData; // rbx
  IDragData *ptr; // rcx

  p_m_dragData = &this->m_dragData;
  ptr = this->m_dragData.ptr_;
  if ( ptr )
  {
    IUnknown_SetSite(ptr, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_dragData);
  }
}
