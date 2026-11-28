/*
 * XREFs of ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A04D0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A0320 (-CreateInstance@-$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A03A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchSe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A04B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesP.c)
 *     ??0CSearchServicesProvider@@QEAA@XZ @ 0x1800A0584 (--0CSearchServicesProvider@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x1800A0624 (-RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchServicesProvider,IUnknown,>(IUnknown **result)
{
  CSearchServicesProvider *v2; // rax
  CSearchServicesProvider *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite> *v4; // rbx
  int v5; // edi
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite> *, const _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite> *); // rax

  *result = 0LL;
  v2 = (CSearchServicesProvider *)operator new(0x78uLL, &std::nothrow);
  if ( v2 )
  {
    CSearchServicesProvider::CSearchServicesProvider(v2);
    v4 = v3;
    v5 = CSearchServicesProvider::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite> *, const _GUID *, void **))v4->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::QueryInterface(
                      v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)result);
      else
        Interface = QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v5 = Interface;
    }
    if ( v4 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite> *))v4->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::Release(v4);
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
