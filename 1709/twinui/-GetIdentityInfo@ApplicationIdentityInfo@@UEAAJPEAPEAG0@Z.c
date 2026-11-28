/*
 * XREFs of ?GetIdentityInfo@ApplicationIdentityInfo@@UEAAJPEAPEAG0@Z @ 0x1801D9960
 * Callers:
 *     <none>
 * Callees:
 *     ?make_cotaskmem_string@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1800F67B0 (-make_cotaskmem_string@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationIdentityInfo::GetIdentityInfo(
        ApplicationIdentityInfo *this,
        wchar_t **applicationUserModelId,
        wchar_t **packageFamilyName)
{
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v7; // rax
  const char *v8; // r9
  wchar_t *m_ptr; // rax
  wchar_t *v10; // rax
  __int64 result; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > aumidOut; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > pfnOut; // [rsp+58h] [rbp+20h] BYREF

  v13 = -2LL;
  try
  {
    *applicationUserModelId = 0LL;
    *packageFamilyName = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(
                        *(HSTRING *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8,
                        0LL);
    wil::make_cotaskmem_string(&aumidOut, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = WindowsGetStringRawBuffer(*(HSTRING *)&this->gap18, 0LL);
    wil::make_cotaskmem_string(&pfnOut, v7, 0xFFFFFFFFFFFFFFFFuLL);
    m_ptr = aumidOut.m_ptr;
    aumidOut.m_ptr = 0LL;
    *applicationUserModelId = m_ptr;
    v10 = pfnOut.m_ptr;
    pfnOut.m_ptr = 0LL;
    *packageFamilyName = v10;
    if ( pfnOut.m_ptr )
      CoTaskMemFree(pfnOut.m_ptr);
    if ( aumidOut.m_ptr )
      CoTaskMemFree(aumidOut.m_ptr);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xD3u,
                           "shell\\twinui\\centennial\\centennialactivation.cpp",
                           v8);
  }
  return result;
}
