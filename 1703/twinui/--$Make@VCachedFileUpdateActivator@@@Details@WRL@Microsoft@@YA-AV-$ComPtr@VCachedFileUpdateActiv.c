/*
 * XREFs of ??$Make@VCachedFileUpdateActivator@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCachedFileUpdateActivator@@@12@XZ @ 0x1803BE0A8
 * Callers:
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x1803BE2A8 (-CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057B10 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CachedFileUpdateActivator@@QEAA@XZ @ 0x1803BE0F8 (--0CachedFileUpdateActivator@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CachedFileUpdateActivator> *__fastcall Microsoft::WRL::Details::Make<CachedFileUpdateActivator>(
        Microsoft::WRL::ComPtr<CachedFileUpdateActivator> *result)
{
  CachedFileUpdateActivator *v2; // rax
  CachedFileUpdateActivator *v3; // rax
  CachedFileUpdateActivator *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CachedFileUpdateActivator *)operator new(0x50uLL, &std::nothrow);
  if ( v2 )
  {
    CachedFileUpdateActivator::CachedFileUpdateActivator(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
