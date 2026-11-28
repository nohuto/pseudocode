/*
 * XREFs of ?_Reallocate_exactly@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180116758
 * Callers:
 *     ?PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180115360 (-PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@s.c)
 *     ??$make_unique@VCEventSignatureBuilder@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VCEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180153798 (--$make_unique@VCEventSignatureBuilder@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCEvent.c)
 * Callees:
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x18001EF24 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::_Reallocate_exactly(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  char *v5; // rax
  __int64 v6; // rdi
  char *v8; // [rsp+50h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = (char *)std::_Allocate(a2, 1uLL);
  v6 = (__int64)v5;
  v8 = v5;
  try
  {
    memmove(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 1uLL);
    throw;
  }
  return std::vector<unsigned char>::_Change_array(a1, v6, v4, a2);
}
