/*
 * XREFs of ??$MakeAndInitialize@VCIconicRepresentationLoader@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017FE44
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18017FDC0 (-CreateInstance@-$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UITransitionCoordinator@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UITimerCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BD70 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UIT.c)
 *     ??0CIconicRepresentationLoader@@QEAA@XZ @ 0x180180050 (--0CIconicRepresentationLoader@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveIconicBitmap@@U?$InterfaceList@UIImmersiveBackstackNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180170 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180180170.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIconicRepresentationLoader,IUnknown>(_QWORD *a1)
{
  CIconicRepresentationLoader *v2; // rax
  CIconicRepresentationLoader *v3; // rbx
  __int64 (__fastcall *v4)(CIconicRepresentationLoader *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  volatile int *v6; // rdx
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v2 = (CIconicRepresentationLoader *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CIconicRepresentationLoader::CIconicRepresentationLoader(v2);
    v4 = **(__int64 (__fastcall ***)(CIconicRepresentationLoader *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = Interface;
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v3,
        v6);
    else
      ((void (__fastcall *)(CIconicRepresentationLoader *))v8)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
