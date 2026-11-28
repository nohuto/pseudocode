/*
 * XREFs of ?HideAppResizeView@TabletModeViewManager@@UEAAJXZ @ 0x180424960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::HideAppResizeView(TabletModeViewManager *this)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx
  IUnknown *celem; // rcx

  parrayT = this->_rgPublish._parrayT;
  if ( parrayT )
  {
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 56LL))(parrayT);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._parrayT);
  }
  celem = (IUnknown *)this->_rgPublish._celem;
  if ( celem )
  {
    IUnknown_SetSite(celem, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._celem);
  }
  return 0LL;
}
