/*
 * XREFs of ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B18E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B16A0 (-CreateInstance@-$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18007A1CC (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ??0CNotificationManager@@QEAA@XZ @ 0x18007A284 (--0CNotificationManager@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIDesktopNotificationActivator@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1720 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIDeskt.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIDesktopNotificationActivator@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1730 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIDesktopNotif.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationManager,IUnknown>(IUnknown **ppvObject)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDesktopNotificationActivator,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rbx
  CNotificationManager *v3; // rax
  CNotificationManager *v4; // rax
  wil::ReportingKind v5; // edx
  unsigned __int64 v6; // r8
  int v7; // edi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDesktopNotificationActivator,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax

  *ppvObject = 0LL;
  v2 = 0LL;
  v3 = (CNotificationManager *)operator new(0x98uLL, &std::nothrow);
  if ( v3 )
  {
    CNotificationManager::CNotificationManager(v3);
    v2 = v4;
    v7 = CNotificationManager::RuntimeClassInitialize(v4, v5, v6);
    if ( v7 >= 0 )
    {
      QueryInterface = v2->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDesktopNotificationActivator,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDesktopNotificationActivator,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v2,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)ppvObject);
      else
        Interface = QueryInterface(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppvObject);
      v7 = Interface;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v2 )
  {
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDesktopNotificationActivator,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v2->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDesktopNotificationActivator,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDesktopNotificationActivator,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      Release(v2);
  }
  return (unsigned int)v7;
}
