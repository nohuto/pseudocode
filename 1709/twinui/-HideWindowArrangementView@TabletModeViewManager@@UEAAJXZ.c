/*
 * XREFs of ?HideWindowArrangementView@TabletModeViewManager@@UEAAJXZ @ 0x1804249C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::HideWindowArrangementView(TabletModeViewManager *this)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx
  unsigned __int64 celemCapacity; // rcx
  IUnknown *v4; // rcx

  parrayT = this->_rgPublish._parrayT;
  if ( parrayT )
  {
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 56LL))(parrayT);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._parrayT);
  }
  celemCapacity = this->_rgPublish._celemCapacity;
  if ( celemCapacity )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 32LL))(celemCapacity);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._celemCapacity);
  }
  v4 = *(IUnknown **)&this->gap10;
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->gap10);
  }
  return 0LL;
}
