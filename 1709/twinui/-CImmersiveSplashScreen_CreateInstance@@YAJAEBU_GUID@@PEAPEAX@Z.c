/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800106D0
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180010790 (-CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x180010114 (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreen@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180012F90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashSc.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AA5EC (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen_CreateInstance(const _GUID *riid, void **ppvObject)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreen,Microsoft::WRL::FtmBase> *v4; // rbx
  CImmersiveSplashScreen *v5; // rax
  CImmersiveSplashScreen *v6; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreen,Microsoft::WRL::FtmBase> *v7; // rax
  unsigned int v8; // edi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CImmersiveSplashScreen *)operator new(0x48uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, sizeof(CImmersiveSplashScreen));
    CImmersiveSplashScreen::CImmersiveSplashScreen(v6);
    v4 = v7;
  }
  spSplash.ptr_ = v4;
  v8 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    QueryInterface = v4->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreen,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreen,Microsoft::WRL::FtmBase>::QueryInterface(
                    v4,
                    riid,
                    ppvObject);
    else
      Interface = QueryInterface(v4, riid, ppvObject);
    v8 = Interface;
  }
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&spSplash);
  return v8;
}
