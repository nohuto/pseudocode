/*
 * XREFs of ??$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AD850
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD7D0 (-CreateInstance@-$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046C00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180046C00.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800785E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800785E0.c)
 *     ??0CSearchSuggestionsService@@QEAA@XZ @ 0x1800AD8E8 (--0CSearchSuggestionsService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsService,IUnknown,>(IUnknown **result)
{
  CSearchSuggestionsService *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider> *v4; // rbx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider> *, const _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v7; // edi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider> *); // rax

  *result = 0LL;
  v2 = (CSearchSuggestionsService *)operator new(0x38uLL, &std::nothrow);
  if ( v2 )
  {
    CSearchSuggestionsService::CSearchSuggestionsService(v2);
    v4 = v3;
    QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider> *, const _GUID *, void **))v3->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::QueryInterface(
                    v4,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (void **)result);
    else
      Interface = QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    v7 = Interface;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider> *))v4->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::Release(v4);
    else
      Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
