/*
 * XREFs of ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ @ 0x1803D99C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::EnsureSearchServices(CSearchServicesProvider *this)
{
  Microsoft::WRL::ComPtr<ISearchServices> spSearchServices; // [rsp+40h] [rbp+8h] BYREF

  spSearchServices.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSearchServices);
  LODWORD(this) = this->QueryService(
                    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>,
                    &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                    &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                    (void **)&spSearchServices);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSearchServices);
  return (unsigned int)this;
}
