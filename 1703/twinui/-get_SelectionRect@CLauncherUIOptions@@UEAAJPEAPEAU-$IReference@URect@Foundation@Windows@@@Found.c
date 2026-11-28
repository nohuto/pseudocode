/*
 * XREFs of ?get_SelectionRect@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801D3C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::get_SelectionRect(
        CLauncherUIOptions *this,
        Windows::Foundation::IReference<Windows::Foundation::Rect> **value)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect> > *p_selectionRect; // rbx

  *value = 0LL;
  p_selectionRect = &this->_selectionRect;
  if ( this->_selectionRect.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_selectionRect);
    *value = p_selectionRect->ptr_;
  }
  return 0LL;
}
