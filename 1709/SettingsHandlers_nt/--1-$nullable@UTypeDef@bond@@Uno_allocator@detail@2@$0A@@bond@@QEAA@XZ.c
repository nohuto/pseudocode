/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18022C7F4
 * Callers:
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x18022C7E1 (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 *     _bond::TypeDef::_TypeDef_::_1_::dtor$0 @ 0x18022C8E0 (_bond--TypeDef--_TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18022C87C (--1TypeDef@bond@@QEAA@XZ.c)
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
