/*
 * XREFs of ?UnsubscribeFromServices@CSearchServicesProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803D9A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::UnsubscribeFromServices(
        CSearchServicesProvider *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<ITaskService> *p_parrayT; // rbx
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx

  p_parrayT = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._parrayT;
  parrayT = this->_rgPublish._parrayT;
  if ( parrayT )
  {
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IServiceProvider *))(*(_QWORD *)&parrayT->guidService.Data1
                                                                                        + 48LL))(
      parrayT,
      pServiceProvider);
    IUnknown_SetSite(p_parrayT->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_parrayT);
  }
  return 0LL;
}
