/*
 * XREFs of _lambda_ccd58a5af3934af6274dee5937c4f598_::_lambda_ccd58a5af3934af6274dee5937c4f598__0 @ 0x18000FE90
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ccd58a5af3934af6274dee5937c4f598_____lambda_ccd58a5af3934af6274dee5937c4f598___ @ 0x180012248 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ccd58a5af3934.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_ccd58a5af3934af6274dee5937c4f598_::_lambda_ccd58a5af3934af6274dee5937c4f598__0(
        HostedApplicationExperienceManager::ActivateApplication::__l49::<lambda_ccd58a5af3934af6274dee5937c4f598> *__that,
        __int64 a2)
{
  HostedApplicationExperienceManager **v3; // rcx
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *p_appUserModelIdLocal; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **v5; // r10
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *Ptr; // rcx
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *p_contractIdLocal; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **v8; // r10
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v9; // rcx
  CMarshaledInterface::CMarshalStream **v10; // r9
  CMarshaledInterface::CMarshalStream **v11; // r9
  CMarshaledInterface::CMarshalStream **v12; // r9

  __that->__this = *(HostedApplicationExperienceManager *const *)a2;
  v3 = (HostedApplicationExperienceManager **)(a2 + 8);
  __that->thisRef.ptr_ = 0LL;
  if ( &__that->thisRef != (Microsoft::WRL::ComPtr<HostedApplicationExperienceManager> *)(a2 + 8) )
  {
    __that->thisRef.ptr_ = *v3;
    *v3 = 0LL;
  }
  p_appUserModelIdLocal = &__that->appUserModelIdLocal;
  v5 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)(a2 + 16);
  __that->appUserModelIdLocal.m_ptr._Ptr = 0LL;
  __that->appUserModelIdLocal.m_ptr._Rep = 0LL;
  if ( &__that->appUserModelIdLocal != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)(a2 + 16) )
  {
    __that->appUserModelIdLocal.m_ptr._Rep = *(std::_Ref_count_base **)(a2 + 24);
    *(_QWORD *)(a2 + 24) = 0LL;
    Ptr = p_appUserModelIdLocal->m_ptr._Ptr;
    p_appUserModelIdLocal->m_ptr._Ptr = *v5;
    *v5 = Ptr;
  }
  p_contractIdLocal = &__that->contractIdLocal;
  v8 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)(a2 + 32);
  __that->contractIdLocal.m_ptr._Ptr = 0LL;
  __that->contractIdLocal.m_ptr._Rep = 0LL;
  if ( &__that->contractIdLocal != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)(a2 + 32) )
  {
    __that->contractIdLocal.m_ptr._Rep = *(std::_Ref_count_base **)(a2 + 40);
    *(_QWORD *)(a2 + 40) = 0LL;
    v9 = p_contractIdLocal->m_ptr._Ptr;
    p_contractIdLocal->m_ptr._Ptr = *v8;
    *v8 = v9;
  }
  v10 = (CMarshaledInterface::CMarshalStream **)(a2 + 48);
  __that->contractActivatedEventArgsMarshaled._spMarshal.ptr_ = 0LL;
  if ( &__that->contractActivatedEventArgsMarshaled != (CMarshaledInterface *)(a2 + 48) )
  {
    __that->contractActivatedEventArgsMarshaled._spMarshal.ptr_ = *v10;
    *v10 = 0LL;
  }
  v11 = (CMarshaledInterface::CMarshalStream **)(a2 + 56);
  __that->callbackMarshaled._spMarshal.ptr_ = 0LL;
  if ( &__that->callbackMarshaled != (CMarshaledInterface *)(a2 + 56) )
  {
    __that->callbackMarshaled._spMarshal.ptr_ = *v11;
    *v11 = 0LL;
  }
  v12 = (CMarshaledInterface::CMarshalStream **)(a2 + 64);
  __that->windowFactoryMarshaled._spMarshal.ptr_ = 0LL;
  if ( &__that->windowFactoryMarshaled != (CMarshaledInterface *)(a2 + 64) )
  {
    __that->windowFactoryMarshaled._spMarshal.ptr_ = *v12;
    *v12 = 0LL;
  }
  __that->callingProcessHandleForCapture = *(void *const *)(a2 + 72);
}
