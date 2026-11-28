/*
 * XREFs of ??1PremadeSchemas@bond@@QEAA@XZ @ 0x180018280
 * Callers:
 *     bond::_dynamic_atexit_destructor_for__g_premadeSchemas__ @ 0x1801427F0 (bond--_dynamic_atexit_destructor_for__g_premadeSchemas__.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::PremadeSchemas::~PremadeSchemas(bond::PremadeSchemas *this)
{
  `eh vector destructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (__fastcall *)(void *))bond::SchemaDef::~SchemaDef);
}
