/*
 * XREFs of ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011F788
 * Callers:
 *     ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x18000EEBC (-CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEBVETWTriggerI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x1800D71E4 (-_Reallocate_exactly@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EventSignatureBuilder,,void>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+48h] [rbp+10h]

  v3 = operator new(0x18uLL);
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  std::vector<unsigned char>::_Reallocate_exactly((__int64)v3, 0x190uLL);
  *a1 = v3;
  return a1;
}
