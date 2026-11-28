/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x180012820
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18018A1F8 (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  bond::TypeDef *p_root; // rbx
  bond::TypeDef *m_value; // rsi
  bond::TypeDef *v4; // rsi

  p_root = &this->root;
  m_value = this->root.key.m_value;
  if ( m_value )
  {
    bond::TypeDef::~TypeDef(this->root.key.m_value);
    operator delete(m_value);
    p_root->key.m_value = 0LL;
  }
  v4 = p_root->element.m_value;
  if ( v4 )
  {
    bond::TypeDef::~TypeDef(p_root->element.m_value);
    operator delete(v4);
    p_root->element.m_value = 0LL;
  }
  std::vector<bond::StructDef>::_Tidy(&this->structs);
}
