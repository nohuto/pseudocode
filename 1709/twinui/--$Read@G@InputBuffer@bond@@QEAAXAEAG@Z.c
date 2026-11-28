/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180294344
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x18029892C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18029DBE0 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18029C368 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Read<unsigned short>(bond::InputBuffer *this, unsigned __int16 *value)
{
  if ( this->m_blob.m_length - this->m_pointer < 2 )
    bond::InputBuffer::EofException(this, 2u);
  *value = *(_WORD *)&this->m_blob.m_content[this->m_pointer];
  this->m_pointer += 2;
}
