/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18027623C
 * Callers:
 *     _bond::SchemaDef::_SchemaDef_::_1_::dtor$2 @ 0x1801FB53C (_bond--SchemaDef--_SchemaDef_--_1_--dtor$2.c)
 *     _bond::TypeDef::_TypeDef_::_1_::dtor$0 @ 0x180276224 (_bond--TypeDef--_TypeDef_--_1_--dtor$0.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x1805A9E5D (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802761C0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*(bond::TypeDef **)(a1 + 8));
    operator delete(v1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
