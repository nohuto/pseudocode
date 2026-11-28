/*
 * XREFs of ?ToEnum@BondDataType@_bond_enumerators@bond@@YA_NAEAW41123@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C9880
 * Callers:
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1802C799C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x18002C1EC (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall bond::_bond_enumerators::BondDataType::ToEnum(
        bond::_bond_enumerators::BondDataType::BondDataType *value,
        std::string *name)
{
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *Myhead; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *v5; // rdi
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *Parent; // rbx
  bool v7; // sf

  Myhead = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead;
  v5 = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead;
  Parent = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead->_Parent;
  if ( Parent->_Isnil )
    goto LABEL_8;
  do
  {
    if ( (int)std::string::compare((std::string *)&Parent->_Myval.first, name) >= 0 )
    {
      v5 = Parent;
      Parent = Parent->_Left;
    }
    else
    {
      Parent = Parent->_Right;
    }
  }
  while ( !Parent->_Isnil );
  Myhead = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead;
  if ( v5 == bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead
    || (v7 = (int)std::string::compare(name, &v5->_Myval.first) < 0,
        Myhead = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead,
        v7) )
  {
LABEL_8:
    v5 = Myhead;
  }
  if ( Myhead == v5 )
    return 0;
  *value = v5->_Myval.second;
  return 1;
}
