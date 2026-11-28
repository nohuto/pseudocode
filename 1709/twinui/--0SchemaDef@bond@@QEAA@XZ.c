/*
 * XREFs of ??0SchemaDef@bond@@QEAA@XZ @ 0x18009B1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall bond::SchemaDef::SchemaDef(bond::SchemaDef *this)
{
  this->structs._Myfirst = 0LL;
  this->structs._Mylast = 0LL;
  this->structs._Myend = 0LL;
  this->root.struct_def = 0;
  this->root.id = BT_STRUCT;
  this->root.element.m_value = 0LL;
  this->root.key.m_value = 0LL;
  this->root.bonded_type = 0;
}
