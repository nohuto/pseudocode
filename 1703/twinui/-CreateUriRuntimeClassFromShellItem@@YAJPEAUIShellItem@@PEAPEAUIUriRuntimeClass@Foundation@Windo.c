/*
 * XREFs of ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1804F7020
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x1804B88CC (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180193F74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1802D7854 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z @ 0x1804F70D4 (-GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CreateUriRuntimeClassFromShellItem(
        IShellItem *pShellItem,
        Windows::Foundation::IUriRuntimeClass **ppUri)
{
  const wchar_t *v3; // rdx
  int UrlPartFromUrlHandler; // ebx
  HSTRING__ **v5; // rax
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> spUriFactory; // [rsp+20h] [rbp-48h] BYREF
  wchar_t *bstrUri; // [rsp+28h] [rbp-40h] BYREF
  Windows::Internal::StringReference v10; // [rsp+30h] [rbp-38h] BYREF

  *ppUri = 0LL;
  UrlPartFromUrlHandler = GetUrlPartFromUrlHandler(pShellItem, (URL_PART)ppUri, &bstrUri);
  if ( UrlPartFromUrlHandler >= 0 )
  {
    spUriFactory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(&v10, (const wchar_t (*)[23])v3);
    UrlPartFromUrlHandler = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                              *v5,
                              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&spUriFactory);
    if ( UrlPartFromUrlHandler >= 0 )
    {
      ptr = spUriFactory.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v10, bstrUri);
      UrlPartFromUrlHandler = ptr->CreateUri(ptr, v10._hstring, ppUri);
    }
    SysFreeString(bstrUri);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUriFactory);
  }
  return (unsigned int)UrlPartFromUrlHandler;
}
