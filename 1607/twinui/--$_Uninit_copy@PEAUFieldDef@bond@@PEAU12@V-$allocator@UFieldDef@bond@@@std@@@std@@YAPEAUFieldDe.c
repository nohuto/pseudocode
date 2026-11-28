/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1805A9AF8
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1805A9ECC (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1805A9D18 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x1805A9E04 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_WORD *__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        struct bond::Metadata *a1,
        struct bond::Metadata *a2,
        _WORD *a3)
{
  _WORD *v3; // rbx
  struct bond::Metadata *v5; // rdi
  _WORD *i; // rbx
  _WORD *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    while ( v5 != a2 )
    {
      if ( v3 )
      {
        bond::Metadata::Metadata((bond::Metadata *)v3, v5);
        v3[92] = *((_WORD *)v5 + 92);
        bond::TypeDef::TypeDef((bond::TypeDef *)(v3 + 96), (struct bond::Metadata *)((char *)v5 + 192));
      }
      v3 += 120;
      v8 = v3;
      v5 = (struct bond::Metadata *)((char *)v5 + 240);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 120 )
      std::_Wrap_alloc<std::allocator<bond::FieldDef>>::destroy<bond::FieldDef>(a1, i);
    throw;
  }
  return v3;
}
