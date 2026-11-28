/*
 * XREFs of _lambda_bd572a2143a146bab4e8a2323a970ffb_::_lambda_invoker_cdecl_ @ 0x1803EB480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_bd572a2143a146bab4e8a2323a970ffb_::_lambda_invoker_cdecl_(unsigned int *lpContext)
{
  Microsoft::WRL::ComPtr<ITaskService> v3; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v3.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( (int)QueryWindowService(
                *(_QWORD *)lpContext,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &v3) >= 0 )
      ((void (__fastcall *)(ITaskService *, _QWORD, GUID *))v3.ptr_->get_ConnectedUser)(
        v3.ptr_,
        lpContext[2],
        &GUID_NULL);
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  operator delete(lpContext);
  return 0LL;
}
