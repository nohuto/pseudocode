/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180021744
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18000A890 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800217F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouchProcess.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180021860 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 *     ??0CRawTouchProcessor@@QEAA@XZ @ 0x180021974 (--0CRawTouchProcessor@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRawTouchProcessor::s_CreateInstance(const _GUID *ppv, void **riid)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rbx
  CRawTouchProcessor *v4; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v5; // rax
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v8; // edi
  unsigned int (__fastcall *Release)(IObjectWithSite *); // rax

  *riid = 0LL;
  v3 = 0LL;
  v4 = (CRawTouchProcessor *)operator new(0x38uLL, &std::nothrow);
  if ( v4 && (CRawTouchProcessor::CRawTouchProcessor(v4), (v3 = v5) != 0LL) )
  {
    QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v5->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
                    riid);
    else
      Interface = QueryInterface(v3, &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963, riid);
    v8 = Interface;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v3 )
  {
    Release = v3->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      Release(v3);
  }
  return v8;
}
