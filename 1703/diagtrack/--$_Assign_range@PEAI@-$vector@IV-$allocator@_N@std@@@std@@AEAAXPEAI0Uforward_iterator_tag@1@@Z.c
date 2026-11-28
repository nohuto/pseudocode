/*
 * XREFs of ??$_Assign_range@PEAI@?$vector@IV?$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x1801738D4
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176174 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@AEAA_N_K@Z @ 0x18012D3DC (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@AEAA_N_K@Z.c)
 *     ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x180173E08 (--$_Copy_unchecked@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t.c)
 *     ?_Calculate_growth@?$vector@IV?$allocator@_N@std@@@std@@AEBA_K_K@Z @ 0x180178584 (-_Calculate_growth@-$vector@IV-$allocator@_N@std@@@std@@AEBA_K_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::_Assign_range<unsigned int *>(void **a1, char *a2, __int64 a3)
{
  size_t v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v9; // rbx
  char *v10; // r9
  unsigned __int64 v11; // r10
  void *v12; // rbx
  __int64 result; // rax
  char *v14; // rdi
  void *v15; // rbx
  size_t v16; // r14
  __int64 v17; // rbx

  v4 = a3 - (_QWORD)a2;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v6 = (a3 - (__int64)a2) >> 2;
  if ( v6 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<unsigned int>::_Calculate_growth();
    if ( v10 )
      std::_Deallocate(v10, v11, 4uLL);
    std::vector<unsigned int>::_Buy(a1, v9);
    v12 = *a1;
    memmove(*a1, a2, v4);
    result = (__int64)v12 + v4;
    goto LABEL_9;
  }
  if ( v6 > v5 )
  {
    v14 = &a2[4 * v5];
    std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(a2);
    v15 = a1[1];
    v16 = a3 - (_QWORD)v14;
    memmove(v15, v14, v16);
    result = (__int64)v15 + v16;
LABEL_9:
    a1[1] = (void *)result;
    return result;
  }
  v17 = (__int64)*a1 + 4 * v6;
  result = std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(a2);
  a1[1] = (void *)v17;
  return result;
}
