/*
 * XREFs of ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1800810B0
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180111A14 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081110 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     ??0CHomeFilter@@QEAA@PEAUIShellItem@@@Z @ 0x1800811B0 (--0CHomeFilter@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CHomeFilter **__fastcall Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(
        CHomeFilter **a1,
        struct IShellItem **a2)
{
  CHomeFilter *v4; // rax
  CHomeFilter *v5; // rdi

  *a1 = 0LL;
  v4 = (CHomeFilter *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v5 = CHomeFilter::CHomeFilter(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v5;
  }
  return a1;
}
