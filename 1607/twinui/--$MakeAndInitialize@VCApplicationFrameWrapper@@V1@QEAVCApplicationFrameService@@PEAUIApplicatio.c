/*
 * XREFs of ??$MakeAndInitialize@VCApplicationFrameWrapper@@V1@QEAVCApplicationFrameService@@PEAUIApplicationFrameManager@@PEAUIApplicationFrame@@@Details@WRL@Microsoft@@YAJPEAPEAVCApplicationFrameWrapper@@$$QEBQEAVCApplicationFrameService@@$$QEAPEAUIApplicationFrameManager@@$$QEAPEAUIApplicationFrame@@@Z @ 0x180105A7C
 * Callers:
 *     ?EnsureFramePool@CApplicationFrameService@@UEAAJXZ @ 0x180105200 (-EnsureFramePool@CApplicationFrameService@@UEAAJXZ.c)
 * Callees:
 *     ?RuntimeClassInitialize@CApplicationFrameWrapper@@QEAAJPEAUIApplicationFrameService@@PEAUIApplicationFrameManager@@PEAUIApplicationFrame@@@Z @ 0x1800BD9C0 (-RuntimeClassInitialize@CApplicationFrameWrapper@@QEAAJPEAUIApplicationFrameService@@PEAUIApplic.c)
 *     ??0CApplicationFrameWrapper@@QEAA@XZ @ 0x1800BDE54 (--0CApplicationFrameWrapper@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ @ 0x180105BAC (-InternalRelease@-$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@QEAAXPEAVCApplicationFrameWrapper@@@Z @ 0x180105C18 (-Attach@-$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@QEAAXPEAVCApplicationFrameWrapper@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804E0CE4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationFrameWrapper,CApplicationFrameWrapper,CApplicationFrameService * const,IApplicationFrameManager *,IApplicationFrame *>(
        CApplicationFrameWrapper **a1,
        struct IApplicationFrameService **a2,
        struct IApplicationFrameManager **a3,
        struct IApplicationFrame **a4)
{
  CApplicationFrameWrapper *v8; // rax
  int v9; // edi
  CApplicationFrameWrapper *v10; // rax
  struct IApplicationFrameService *v11; // rdx
  CApplicationFrameWrapper *v12; // rbx
  CApplicationFrameWrapper *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v8 = (CApplicationFrameWrapper *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CApplicationFrameWrapper::CApplicationFrameWrapper(v8);
    Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::Attach(&v14, v10);
    v11 = *a2;
    if ( *a2 )
      v11 = (struct IApplicationFrameService *)((char *)v11 + 32);
    v12 = v14;
    v9 = CApplicationFrameWrapper::RuntimeClassInitialize(v14, v11, *a3, *a4);
    if ( v9 >= 0 )
    {
      if ( v12 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v12);
      *a1 = v12;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v14);
  return (unsigned int)v9;
}
