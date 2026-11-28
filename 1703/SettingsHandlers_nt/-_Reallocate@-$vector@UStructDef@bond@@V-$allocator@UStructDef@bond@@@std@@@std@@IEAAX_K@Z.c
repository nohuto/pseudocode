/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180014DAC
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180014E90 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180014FE4 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18001A2FC (--1Metadata@bond@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18026E77C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18026EBC0 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<bond::StructDef>::_Reallocate(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  char *v6; // rbx
  bond::TypeDef **v7; // r13
  bond::TypeDef **v8; // rdi
  __int64 v9; // r15
  char *result; // rax
  bond::TypeDef *v11; // r12
  void *v12; // [rsp+78h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v6 = (char *)operator new(224 * a2), (v12 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8),
      (_DWORD)v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  v7 = *(bond::TypeDef ***)(a1 + 8);
  v8 = *(bond::TypeDef ***)a1;
  v9 = ((__int64)v7 - *(_QWORD *)a1) / 224;
  if ( *(_QWORD *)a1 )
  {
    while ( v8 != v7 )
    {
      std::vector<bond::FieldDef>::_Tidy(v8 + 25);
      v11 = v8[24];
      if ( v11 )
      {
        bond::TypeDef::~TypeDef(v8[24]);
        operator delete(v11);
        v8[24] = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)v8);
      v8 += 28;
    }
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v6[224 * a2];
  result = &v6[224 * v9];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v6;
  return result;
}
