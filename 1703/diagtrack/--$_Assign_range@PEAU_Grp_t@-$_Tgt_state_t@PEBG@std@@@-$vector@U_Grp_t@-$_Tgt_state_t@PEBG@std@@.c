/*
 * XREFs of ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEBG@1@0Uforward_iterator_tag@1@@Z @ 0x1801739E4
 * Callers:
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176128 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x180173E08 (--$_Copy_unchecked@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAA_N_K@Z @ 0x180178518 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x1801785B8 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 */

__int64 __fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Assign_range<std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  size_t v3; // r15
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // r9
  char *v11; // rbx
  __int64 result; // rax
  char *v13; // rsi
  void *v14; // rbx
  size_t v15; // r14
  __int64 v16; // rbx

  v3 = a3 - (_QWORD)a2;
  v5 = (a3 - (__int64)a2) >> 4;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( v5 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4 )
  {
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
           a1,
           (a3 - (__int64)a2) >> 4);
    if ( *(_QWORD *)a1 )
      std::_Deallocate(*(char **)a1, v10, 0x10uLL);
    std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Buy(
      a1,
      v9);
    v11 = *(char **)a1;
    memmove(*(void **)a1, a2, v3);
    result = (__int64)&v11[v3];
    goto LABEL_9;
  }
  if ( v5 > v7 )
  {
    v13 = &a2[16 * v7];
    std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(a2);
    v14 = *(void **)(a1 + 8);
    v15 = a3 - (_QWORD)v13;
    memmove(v14, v13, v15);
    result = (__int64)v14 + v15;
LABEL_9:
    *(_QWORD *)(a1 + 8) = result;
    return result;
  }
  v16 = *(_QWORD *)a1 + 16 * v5;
  result = std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(a2);
  *(_QWORD *)(a1 + 8) = v16;
  return result;
}
