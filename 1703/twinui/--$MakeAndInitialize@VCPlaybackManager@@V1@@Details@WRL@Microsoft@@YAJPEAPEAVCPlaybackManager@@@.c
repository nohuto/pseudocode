/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x1803BE76C
 * Callers:
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BEB04 (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18002F990 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x180080790 (--0CPlaybackManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C8CE8 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,CPlaybackManager>(
        CPlaybackManager **ppvObject)
{
  CPlaybackManager *v2; // rax
  int v3; // edi
  CAppLayoutItem *v4; // rax
  CPlaybackManager *ptr; // rbx
  Microsoft::WRL::ComPtr<CPlaybackManager> object; // [rsp+20h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+28h] [rbp-30h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (CPlaybackManager *)operator new(0x118uLL, &std::nothrow);
  if ( v2 )
  {
    CPlaybackManager::CPlaybackManager(v2);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v4);
    ptr = object.ptr_;
    prgServices.guidService = CLSID_ImmersivePlaybackManager;
    prgServices.punk = 0LL;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           &object.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)&prgServices,
           1uLL);
    if ( v3 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *ppvObject = ptr;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease(&object);
  return (unsigned int)v3;
}
