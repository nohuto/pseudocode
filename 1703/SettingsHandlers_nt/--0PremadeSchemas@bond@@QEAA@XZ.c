/*
 * XREFs of ??0PremadeSchemas@bond@@QEAA@XZ @ 0x180014D20
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1800026E0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180014E90 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18003F23C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall bond::PremadeSchemas::PremadeSchemas(bond::PremadeSchemas *this)
{
  __int64 v1; // rbx
  _DWORD *v2; // rdi

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::SchemaDef,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
  v1 = 0LL;
  v2 = &unk_180409E78;
  do
  {
    *v2 = v1;
    if ( (_DWORD)v1 == 10 )
      std::vector<bond::StructDef>::resize((char *)&bond::g_premadeSchemas + 72 * v1);
    v1 = (unsigned int)(v1 + 1);
    v2 += 18;
  }
  while ( (unsigned int)v1 <= 0x7F );
  return &bond::g_premadeSchemas;
}
