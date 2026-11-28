/*
 * XREFs of ??$_Assign_range@PEAI@?$vector@IV?$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x180186928
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18018926C (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x180008588 (--$_Copy_unchecked@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18011E02C (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 *     ?_Calculate_growth@?$vector@IV?$allocator@_N@std@@@std@@AEBA_K_K@Z @ 0x180179ED0 (-_Calculate_growth@-$vector@IV-$allocator@_N@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector<unsigned int>::_Assign_range<unsigned int *>(char **a1, char *a2, __int64 a3)
{
  char *v3; // r14
  size_t v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  char *v12; // rbx
  char *result; // rax
  char *v14; // r8
  char *v15; // rdi
  char *v16; // rbx
  size_t v17; // r15

  v3 = *a1;
  v4 = a3 - (_QWORD)a2;
  v5 = (a1[1] - *a1) >> 2;
  v6 = (a3 - (__int64)a2) >> 2;
  if ( v6 <= (a1[2] - *a1) >> 2 )
  {
    v14 = *a1;
    if ( v6 <= v5 )
    {
      std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
        a2,
        a3,
        v14);
      result = &v3[4 * v6];
    }
    else
    {
      v15 = &a2[4 * v5];
      std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
        a2,
        (__int64)v15,
        v14);
      v16 = a1[1];
      v17 = a3 - (_QWORD)v15;
      memmove(v16, v15, v17);
      result = &v16[v17];
    }
  }
  else
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<unsigned int>::_Calculate_growth(a1, (a3 - (__int64)a2) >> 2);
    if ( v3 )
      std::_Deallocate(v3, v11, 4uLL);
    std::vector<unsigned long>::_Buy(a1, v10);
    v12 = *a1;
    memmove(*a1, a2, v4);
    result = &v12[v4];
  }
  a1[1] = result;
  return result;
}
