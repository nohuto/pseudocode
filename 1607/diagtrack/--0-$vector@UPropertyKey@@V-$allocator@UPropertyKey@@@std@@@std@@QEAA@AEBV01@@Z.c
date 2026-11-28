/*
 * XREFs of ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800E2D6C
 * Callers:
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E2E5C (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800EB2FC (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninit_copy@PEBUPropertyKey@@PEAU1@V?$allocator@UPropertyKey@@@std@@@std@@YAPEAUPropertyKey@@PEBU1@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E2AB0 (--$_Uninit_copy@PEBUPropertyKey@@PEAU1@V-$allocator@UPropertyKey@@@std@@@std@@YAPEAUPropertyKey@.c)
 */

_QWORD *__fastcall std::vector<PropertyKey>::vector<PropertyKey>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v5 = v4 / 40;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 / 40 )
  {
    if ( v5 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::_Allocate(v4 / 40, 0x28uLL);
    *a1 = v6;
    a1[1] = v6;
    v7 = (_QWORD *)*a1;
    a1[2] = *a1 + 40 * v5;
    try
    {
      a1[1] = std::_Uninit_copy<PropertyKey const *,PropertyKey *,std::allocator<PropertyKey>>(
                *(_QWORD **)a2,
                *(_QWORD **)(a2 + 8),
                v7);
    }
    catch ( ... )
    {
      std::vector<PropertyKey>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
