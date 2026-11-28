/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x18038900C
 * Callers:
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180389398 (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x18007029C (--0CPlaybackManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE9F8 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,CPlaybackManager,>(
        CPlaybackManager **result)
{
  CPlaybackManager *v2; // rax
  int v3; // edi
  CAppLayoutItem *v4; // rax
  CPlaybackManager *ptr; // rbx
  Microsoft::WRL::ComPtr<CPlaybackManager> object; // [rsp+20h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+28h] [rbp-30h] BYREF

  *result = 0LL;
  v2 = (CPlaybackManager *)operator new(0x140uLL, &std::nothrow);
  if ( v2 )
  {
    CPlaybackManager::CPlaybackManager(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v4);
    ptr = object.ptr_;
    prgServices.guidService = CLSID_ImmersivePlaybackManager;
    prgServices.punk = 0LL;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           &object.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
           (__int64)&prgServices,
           1uLL);
    if ( v3 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *result = ptr;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
