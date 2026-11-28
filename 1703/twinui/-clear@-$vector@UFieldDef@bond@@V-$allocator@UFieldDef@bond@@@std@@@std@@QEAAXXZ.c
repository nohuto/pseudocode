/*
 * XREFs of ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x1804DD02C
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804DCCD8 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18001B8F0 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18018A1F8 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::clear(std::vector<bond::FieldDef> *this)
{
  bond::FieldDef *Mylast; // rsi
  bond::FieldDef *i; // rbx

  Mylast = this->_Mylast;
  for ( i = this->_Myfirst; i != Mylast; ++i )
  {
    bond::TypeDef::~TypeDef(&i->type);
    bond::Metadata::~Metadata(&i->metadata);
  }
  this->_Mylast = this->_Myfirst;
}
