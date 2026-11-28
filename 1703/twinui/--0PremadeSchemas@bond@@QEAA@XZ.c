/*
 * XREFs of ??0PremadeSchemas@bond@@QEAA@XZ @ 0x1800ADEE8
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180006FC0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x1800AE110 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180120DFC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::PremadeSchemas::PremadeSchemas(bond::PremadeSchemas *this)
{
  __int64 v1; // rbx
  bond::TypeDef *p_root; // rdi

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (__fastcall *)(void *))bond::SchemaDef::SchemaDef,
    (void (__fastcall *)(void *))bond::SchemaDef::~SchemaDef);
  v1 = 0LL;
  p_root = &bond::g_premadeSchemas.value[0].root;
  do
  {
    p_root->id = v1;
    if ( (_DWORD)v1 == 10 )
      std::vector<bond::StructDef>::resize(&bond::g_premadeSchemas.value[v1].structs, 9 * v1);
    v1 = (unsigned int)(v1 + 1);
    p_root = (bond::TypeDef *)((char *)p_root + 72);
  }
  while ( (unsigned int)v1 <= 0x7F );
}
