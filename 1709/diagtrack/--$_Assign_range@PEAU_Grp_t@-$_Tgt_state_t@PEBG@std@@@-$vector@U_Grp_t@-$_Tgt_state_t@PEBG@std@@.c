/*
 * XREFs of ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEBG@1@0Uforward_iterator_tag@1@@Z @ 0x180186A34
 * Callers:
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x180189220 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x180008588 (--$_Copy_unchecked@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x18003DB84 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAA_N_K@Z @ 0x18018BC0C (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@@3.c)
 */

__int64 __fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Assign_range<std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
        char **a1,
        char *a2,
        __int64 a3)
{
  char *v3; // rbp
  size_t v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  char *v12; // rbx
  __int64 result; // rax
  char *v14; // r8
  char *v15; // rsi
  char *v16; // rbx
  size_t v17; // r14

  v3 = *a1;
  v4 = a3 - (_QWORD)a2;
  v5 = (a1[1] - *a1) >> 4;
  v6 = (a3 - (__int64)a2) >> 4;
  if ( v6 > (a1[2] - *a1) >> 4 )
  {
    if ( v6 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
            a1,
            (a3 - (__int64)a2) >> 4);
    if ( v3 )
      std::_Deallocate(v3, v11, 0x10uLL);
    std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Buy(
      a1,
      v10);
    v12 = *a1;
    memmove(*a1, a2, v4);
    result = (__int64)&v12[v4];
    goto LABEL_9;
  }
  v14 = *a1;
  if ( v6 > v5 )
  {
    v15 = &a2[16 * v5];
    std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
      a2,
      (__int64)v15,
      v14);
    v16 = a1[1];
    v17 = a3 - (_QWORD)v15;
    memmove(v16, v15, v17);
    result = (__int64)&v16[v17];
LABEL_9:
    a1[1] = (char *)result;
    return result;
  }
  result = std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
             a2,
             a3,
             v14);
  a1[1] = &v3[16 * v6];
  return result;
}
