/*
 * XREFs of ??$Make@VCWakeUI@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x180483D20
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1804845C0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWordSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803202C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWordSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ??0CWakeUI@@QEAA@XZ @ 0x180483EA8 (--0CWakeUI@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CWakeUI>(__int64 *a1)
{
  CWakeUI *v2; // rax
  volatile int *v3; // rdx
  CWakeUI *v4; // rdi

  *a1 = 0LL;
  v2 = (CWakeUI *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CWakeUI::CWakeUI(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWordSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
