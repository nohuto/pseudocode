/*
 * XREFs of ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009D9A4
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x18007E780 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180421CD0 (-UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009DDB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
        Microsoft::WRL::ComPtr<ISnapAssistController> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> > p)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  QueryInterface = this->ptr_->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             ptr,
             &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36,
             (void **)&p.ptr_->ptr_);
  else
    return QueryInterface(ptr, &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36, (void **)&p.ptr_->ptr_);
}
