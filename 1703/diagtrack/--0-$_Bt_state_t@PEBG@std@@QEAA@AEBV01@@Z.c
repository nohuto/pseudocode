/*
 * XREFs of ??0?$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18017592C
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x180175C80 (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18017ABE4 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@AEAA_N_K@Z @ 0x18012D3DC (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@AEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Bt_state_t<unsigned short const *>::_Bt_state_t<unsigned short const *>(
        _QWORD *a1,
        _QWORD *a2)
{
  void **v4; // rsi
  char *v5; // rdi
  const void *v6; // rdx
  size_t v7; // rbx

  *a1 = *a2;
  v4 = (void **)(a1 + 1);
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( std::vector<unsigned int>::_Buy(a1 + 1, (__int64)(a2[2] - a2[1]) >> 2) )
  {
    v5 = (char *)*v4;
    v6 = (const void *)a2[1];
    v7 = a2[2] - (_QWORD)v6;
    memmove(*v4, v6, v7);
    v4[1] = &v5[v7];
  }
  v4[3] = (void *)a2[4];
  return a1;
}
