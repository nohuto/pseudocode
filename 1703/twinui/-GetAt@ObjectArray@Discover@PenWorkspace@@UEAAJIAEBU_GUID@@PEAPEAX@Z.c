/*
 * XREFs of ?GetAt@ObjectArray@Discover@PenWorkspace@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18036D0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PenWorkspace::Discover::ObjectArray::GetAt(
        PenWorkspace::Discover::ObjectArray *this,
        unsigned int uiIndex,
        const _GUID *riid,
        void **ppv)
{
  IMarshal_vtbl *v5; // rcx

  *ppv = 0LL;
  if ( uiIndex >= (unsigned __int64)(((char *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable
                                    - (char *)this->marshaller_.ptr_) >> 3) )
    return 2147942487LL;
  v5 = this->marshaller_.ptr_[uiIndex].__vftable;
  return (*(__int64 (__fastcall **)(IMarshal_vtbl *, const _GUID *, void **))v5->QueryInterface)(v5, riid, ppv);
}
