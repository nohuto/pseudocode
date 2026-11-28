/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x18022C840
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18022C87C (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  bond::TypeDef::~TypeDef((bond::SchemaDef *)((char *)this + 24));
  std::vector<bond::StructDef>::_Tidy(this);
}
