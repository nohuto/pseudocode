/*
 * XREFs of ?SetSite@CAppCrusherPopup@@UEAAJPEAUIUnknown@@@Z @ 0x1801A2480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherPopup::SetSite(CAppCrusherPopup *this, CPenWorkspaceExperienceManager *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rsi
  char v4; // al
  bool v5; // dl
  Microsoft::WRL::ComPtr<IPopupWindow> *p_spPopupWindow; // rdi
  IPopupWindow *ptr; // rcx

  p_spunkSite = &this->_spunkSite;
  v4 = 1;
  v5 = !this->_spunkSite.ptr_ && punkSite;
  if ( punkSite || !p_spunkSite->ptr_ )
    v4 = 0;
  if ( v5 || v4 )
  {
    if ( v4 )
    {
      p_spPopupWindow = &this->_spPopupWindow;
      ptr = this->_spPopupWindow.ptr_;
      if ( ptr )
      {
        ptr->Destroy(ptr);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spPopupWindow);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
  }
  return 0LL;
}
