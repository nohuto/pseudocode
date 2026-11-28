/*
 * XREFs of ??$make_unique@VCEventSignatureBuilder@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VCEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180153798
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180116758 (-_Reallocate_exactly@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CEventSignatureBuilder,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = operator new(0x18uLL);
  v3 = v2;
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  if ( v2[2] < 0x190uLL )
    std::vector<unsigned char>::_Reallocate_exactly((__int64)v2, 0x190uLL);
  *a1 = v3;
  return a1;
}
