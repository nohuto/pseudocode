/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF970
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF8F0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18002D578 (-RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ.c)
 *     ??0CImmersiveShellHookService@@QEAA@XZ @ 0x18002D7A8 (--0CImmersiveShellHookService@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookService@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180078D80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180078D80.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookService@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180078F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIm_ea_180078F60.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellHookService,IUnknown,>(IUnknown **result)
{
  CImmersiveShellHookService *v2; // rax
  CImmersiveShellHookService *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> *v4; // rbx
  int v5; // edi
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> *, const _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> *); // rax

  *result = 0LL;
  v2 = (CImmersiveShellHookService *)operator new(0x138uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveShellHookService::CImmersiveShellHookService(v2);
    v4 = v3;
    v5 = CImmersiveShellHookService::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> *, const _GUID *, void **))v4->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::QueryInterface(
                      v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)result);
      else
        Interface = QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v5 = Interface;
    }
    if ( v4 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> *))v4->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookService,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release(v4);
      else
        Release(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
