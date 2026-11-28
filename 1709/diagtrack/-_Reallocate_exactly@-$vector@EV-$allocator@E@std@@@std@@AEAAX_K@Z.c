/*
 * XREFs of ?_Reallocate_exactly@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x1800D71E4
 * Callers:
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1800D7324 (-reserve@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011F788 (--$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VEventS.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180039D50 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::_Reallocate_exactly(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  char *v5; // rax
  __int64 v6; // rdi
  char *v8; // [rsp+50h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = (char *)std::_Allocate(a2, 1uLL, 1);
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
