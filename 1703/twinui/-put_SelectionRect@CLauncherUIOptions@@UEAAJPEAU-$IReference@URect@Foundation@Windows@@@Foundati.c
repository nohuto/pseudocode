/*
 * XREFs of ?put_SelectionRect@CLauncherUIOptions@@UEAAJPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801D4300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CLauncherUIOptions::put_SelectionRect(
        CLauncherUIOptions *this,
        Windows::Foundation::IReference<Windows::Foundation::Rect> *value)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_selectionRect.ptr_ != value )
  {
    v5.ptr_ = (IAppLayoutItem *)value;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->_selectionRect.ptr_;
    this->_selectionRect.ptr_ = value;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
  }
  return 0LL;
}
