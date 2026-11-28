/*
 * XREFs of std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_alloc_std::_Func_impl_std::_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_62cee264d806eb62f1fe05d0110a13b8__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____ @ 0x1802FF740
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1803072C0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_alloc_std::_Func_impl_std::_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_62cee264d806eb62f1fe05d0110a13b8__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____(
        ModalWindowExperienceManager::ShowForLaunch::__l26::<lambda_62cee264d806eb62f1fe05d0110a13b8> *_Val,
        wchar_t **a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v4; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v5; // rdx
  wchar_t **v6; // r9
  wchar_t *m_ptr; // rcx
  wchar_t *v8; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v9; // rdx
  wchar_t **v10; // r9
  wchar_t *v11; // rcx
  wchar_t *v12; // rcx
  wchar_t **v13; // rcx

  v4 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)operator new(0x40uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  v5 = v4 + 2;
  v4->m_ptr = (wchar_t *)std::_Func_impl_std::_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  v6 = a2 + 1;
  v4[1].m_ptr = *a2;
  v4[2].m_ptr = 0LL;
  v4[3].m_ptr = 0LL;
  if ( &v4[2] != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)(a2 + 1) )
  {
    m_ptr = v4[3].m_ptr;
    v4[3].m_ptr = a2[2];
    a2[2] = m_ptr;
    v8 = v5->m_ptr;
    v5->m_ptr = *v6;
    *v6 = v8;
  }
  v9 = v4 + 4;
  v4[4].m_ptr = 0LL;
  v10 = a2 + 3;
  v4[5].m_ptr = 0LL;
  if ( &v4[4] != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)(a2 + 3) )
  {
    v11 = v4[5].m_ptr;
    v4[5].m_ptr = a2[4];
    a2[4] = v11;
    v12 = v9->m_ptr;
    v9->m_ptr = *v10;
    *v10 = v12;
  }
  v4[6].m_ptr = 0LL;
  v13 = a2 + 5;
  if ( &v4[6] != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)(a2 + 5) )
  {
    v4[6].m_ptr = *v13;
    *v13 = 0LL;
  }
  _Val->arguments.m_ptr._Ptr = v4;
}
