/*
 * XREFs of ??1PremadeSchemas@bond@@QEAA@XZ @ 0x180015928
 * Callers:
 *     bond::_dynamic_atexit_destructor_for__g_premadeSchemas__ @ 0x180047B70 (bond--_dynamic_atexit_destructor_for__g_premadeSchemas__.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::PremadeSchemas::~PremadeSchemas(bond::PremadeSchemas *this)
{
  `eh vector destructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
}
