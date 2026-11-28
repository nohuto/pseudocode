/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D4B44
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4730 (-CreateInstance@-$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18006B674 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D47B4 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIImmersiveAppCrusherNotification@@U?$InterfaceList@UIHostedApplicationNotification@@U?$InterfaceList@UIBackStackApplicationNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4800 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800D4800.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x18012792C (--0CPlaybackManager@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown>(_QWORD *a1)
{
  CPlaybackManager *v2; // rax
  CPlaybackManager *v3; // rax
  _QWORD **v4; // rbx
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  _QWORD **v9; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v2 = (CPlaybackManager *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPlaybackManager::CPlaybackManager(v2);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((__int64 *)&v9, (__int64)v3);
    v4 = v9;
    v10[0] = CLSID_ImmersivePlaybackManager;
    v10[1] = 0LL;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(v9 + 4),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v10,
           1u);
    if ( v5 >= 0 )
    {
      v6 = (__int64 (__fastcall *)(__int64, const GUID *, _QWORD *))**v4;
      if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      a1);
      else
        Interface = v6((__int64)v4, &GUID_00000000_0000_0000_c000_000000000046, a1);
      v5 = Interface;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
