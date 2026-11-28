/*
 * XREFs of ??$Make@VCWakeUI@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x1803F6A90
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1803F72E0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWakeUI@@QEAA@XZ @ 0x1803F6C58 (--0CWakeUI@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWordSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F7280 (-Release@-$RuntimeClass@U-$InterfaceList@UIWordSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 */

CWakeUI **__fastcall Microsoft::WRL::Details::Make<CWakeUI>(CWakeUI **a1)
{
  CWakeUI *v2; // rax
  CWakeUI *v3; // rdi

  *a1 = 0LL;
  v2 = (CWakeUI *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CWakeUI::CWakeUI(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWordSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v3;
  }
  return a1;
}
