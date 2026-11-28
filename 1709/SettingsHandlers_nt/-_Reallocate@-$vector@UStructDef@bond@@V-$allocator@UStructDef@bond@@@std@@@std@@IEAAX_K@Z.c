/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000FEAC
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000FF90 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800100E4 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180013378 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18022C87C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18022CC94 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bond::TypeDef **__fastcall std::vector<bond::StructDef>::_Reallocate(bond::TypeDef ***a1, unsigned __int64 a2)
{
  char *v4; // rdi
  bond::TypeDef **v5; // r13
  bond::TypeDef **v6; // rbx
  __int64 v7; // r15
  bond::TypeDef **result; // rax
  bond::TypeDef *v9; // r12
  void *v10; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v4 = (char *)operator new(224 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = ((char *)v5 - (char *)*a1) / 224;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      std::vector<bond::FieldDef>::_Tidy(v6 + 25);
      v9 = v6[24];
      if ( v9 )
      {
        bond::TypeDef::~TypeDef(v6[24]);
        operator delete(v9);
        v6[24] = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)v6);
      v6 += 28;
    }
    operator delete(*a1);
  }
  a1[2] = (bond::TypeDef **)&v4[224 * a2];
  result = (bond::TypeDef **)&v4[224 * v7];
  a1[1] = result;
  *a1 = (bond::TypeDef **)v4;
  return result;
}
