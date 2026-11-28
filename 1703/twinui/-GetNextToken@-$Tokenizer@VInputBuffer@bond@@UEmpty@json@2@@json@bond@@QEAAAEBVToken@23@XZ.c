/*
 * XREFs of ?GetNextToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x1802C6BA4
 * Callers:
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C6C08 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C8698 (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 */

const bond::json::Token *__fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextToken(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this)
{
  if ( this->m_token.m_type == 8 )
    return &this->m_token;
  bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadToken(this);
  return &this->m_token;
}
