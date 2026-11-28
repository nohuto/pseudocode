/*
 * XREFs of _anonymous_namespace_::CastCallTelephone @ 0x180194840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180193F74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_d043b2c3f8bd57e2c7491111eea4b64d___ @ 0x1801941B4 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Window.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x180194BBC (_anonymous_namespace_--GetTelephoneNumberUri.c)
 */

__int64 __fastcall anonymous_namespace_::CastCallTelephone(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppCastedEventArgs)
{
  int TelephoneNumberUri; // ebx
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  HRESULT v8; // edx
  _APTTYPE v9; // ecx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spUri; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> spUriFactory; // [rsp+28h] [rbp-58h] BYREF
  wchar_t *strRef; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUri; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_d043b2c3f8bd57e2c7491111eea4b64d> dwCallingContext; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+58h] [rbp-28h] BYREF

  *ppCastedEventArgs = 0LL;
  memset(&spszUri, 0, sizeof(spszUri));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  spszUri._cchStringData = -1LL;
  spszUri._cchStringDataCapacity = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(pActivatedEventArgs, &spszUri._pszStringData);
  if ( TelephoneNumberUri >= 0 )
  {
    spUriFactory.ptr_ = 0LL;
    v16.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v16, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
    TelephoneNumberUri = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                           v16.hstr_,
                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&spUriFactory);
    if ( TelephoneNumberUri >= 0 )
    {
      spUri.ptr_ = 0LL;
      ptr = spUriFactory.ptr_;
      strRef = spszUri._pszStringData;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUri);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const wchar_t **)&strRef, v6);
      TelephoneNumberUri = ptr->CreateUri(ptr, *(HSTRING__ **)(v7 + 24), &spUri.ptr_);
      if ( TelephoneNumberUri >= 0 )
      {
        strRef = (wchar_t *)spUri.ptr_;
        dwCallingContext.tParam1 = (Windows::Foundation::IUriRuntimeClass **)&strRef;
        TelephoneNumberUri = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_d043b2c3f8bd57e2c7491111eea4b64d___(
                               v9,
                               v8,
                               ppCastedEventArgs,
                               &dwCallingContext);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUri);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUriFactory);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUri);
  return (unsigned int)TelephoneNumberUri;
}
