/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180172234
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180171F30 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x1805A9568 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  _QWORD *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    while ( v5 != a2 )
    {
      if ( v3 )
      {
        bond::Metadata::Metadata(v3, v5);
        v3[24] = v5[24];
        v5[24] = 0LL;
        v3[25] = 0LL;
        v3[26] = 0LL;
        v3[27] = 0LL;
        v3[25] = v5[25];
        v3[26] = v5[26];
        v3[27] = v5[27];
        v5[25] = 0LL;
        v5[26] = 0LL;
        v5[27] = 0LL;
      }
      v3 += 28;
      v8 = v3;
      v5 += 28;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 28 )
      std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(a1, i);
    throw;
  }
  return v3;
}
