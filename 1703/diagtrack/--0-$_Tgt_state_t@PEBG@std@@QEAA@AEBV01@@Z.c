/*
 * XREFs of ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x180175C80
 * Callers:
 *     ?_Do_if@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180179E50 (-_Do_if@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18017A020 (-_Do_rep0@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18017A1B4 (-_Do_rep@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ??0?$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18017592C (--0-$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAA_N_K@Z @ 0x180178518 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(
        _QWORD *a1,
        _QWORD *a2)
{
  void **v4; // rsi
  char *v5; // rdi
  const void *v6; // rdx
  size_t v7; // rbx

  std::_Bt_state_t<unsigned short const *>::_Bt_state_t<unsigned short const *>(a1, a2);
  v4 = (void **)(a1 + 5);
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  if ( (unsigned __int8)std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Buy(
                          a1 + 5,
                          (__int64)(a2[6] - a2[5]) >> 4) )
  {
    v5 = (char *)*v4;
    v6 = (const void *)a2[5];
    v7 = a2[6] - (_QWORD)v6;
    memmove(*v4, v6, v7);
    a1[6] = &v5[v7];
  }
  return a1;
}
