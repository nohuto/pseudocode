/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019D684
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D600 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18010B484 (-RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ.c)
 *     ??0CImmersiveShellHookService@@QEAA@XZ @ 0x18010B61C (--0CImmersiveShellHookService@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellHookService@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114E20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellHookService@@U-$InterfaceList@VC.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellHookService@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180114EE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellHookService@@U-$InterfaceList@VCImmersi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellHookService,IUnknown>(_QWORD *a1)
{
  CImmersiveShellHookService *v2; // rbx
  CImmersiveShellHookService *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CImmersiveShellHookService *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CImmersiveShellHookService::CImmersiveShellHookService(v3);
    v5 = CImmersiveShellHookService::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
    {
      v6 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v2;
      if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v2,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      a1);
      else
        Interface = v6((__int64)v2, &GUID_00000000_0000_0000_c000_000000000046, a1);
      v5 = Interface;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookService,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v2,
        v4);
    else
      ((void (__fastcall *)(CImmersiveShellHookService *))v8)(v2);
  }
  return (unsigned int)v5;
}
