/*
 * XREFs of ??$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V?$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEAUBASELANGUAGETYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UBASELANGUAGETYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18022DD4C
 * Callers:
 *     ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x18022F42C (-_Reallocate@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0BASELANGUAGETYPE@@QEAA@AEBU0@@Z @ 0x18022DEF8 (--0BASELANGUAGETYPE@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
BASELANGUAGETYPE *__fastcall std::_Uninit_move<BASELANGUAGETYPE *,BASELANGUAGETYPE *,std::allocator<BASELANGUAGETYPE>,BASELANGUAGETYPE>(
        struct BASELANGUAGETYPE *a1,
        struct BASELANGUAGETYPE *a2,
        BASELANGUAGETYPE *a3,
        __int64 a4,
        __int64 a5)
{
  BASELANGUAGETYPE *v5; // rbx
  void **i; // rbx
  BASELANGUAGETYPE *v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v5 )
        BASELANGUAGETYPE::BASELANGUAGETYPE(v5, a1);
      v5 = (BASELANGUAGETYPE *)((char *)v5 + 200);
      v10 = v5;
      a1 = (struct BASELANGUAGETYPE *)((char *)a1 + 200);
    }
  }
  catch ( ... )
  {
    for ( i = (void **)a3; i != (void **)v10; i += 25 )
      std::vector<std::wstring const>::_Tidy(i + 22);
    throw;
  }
  return v5;
}
