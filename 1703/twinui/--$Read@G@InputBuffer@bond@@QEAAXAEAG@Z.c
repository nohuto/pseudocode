/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1802B1AF4
 * Callers:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C8034 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadFieldBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C842C (-ReadFieldBegin@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enum.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1802C88E0 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$JSONReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1802C892C (-ReadVersion@-$JSONReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1802C8970 (-ReadVersion@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1802C89B0 (-ReadVersion@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Read<unsigned short>(bond::InputBuffer *this, unsigned __int16 *value)
{
  if ( this->m_blob.m_length - this->m_pointer < 2 )
    bond::InputBuffer::EofException(this, 2u);
  *value = *(_WORD *)&this->m_blob.m_content[this->m_pointer];
  this->m_pointer += 2;
}
