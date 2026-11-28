/*
 * XREFs of ??APremadeSchemas@bond@@QEAA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1802C51D8
 * Callers:
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1802C6BEC (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 * Callees:
 *     <none>
 */

bond::RuntimeSchema *__fastcall bond::PremadeSchemas::operator[](
        bond::PremadeSchemas *this,
        bond::RuntimeSchema *result,
        bond::_bond_enumerators::BondDataType::BondDataType type)
{
  const bond::SchemaDef *v3; // rax
  bond::RuntimeSchema *v4; // rax

  v3 = &bond::g_premadeSchemas.value[type];
  result->schema = v3;
  result->type = &v3->root;
  v4 = result;
  result->instance.px = 0LL;
  result->instance.pn.pi_ = 0LL;
  return v4;
}
