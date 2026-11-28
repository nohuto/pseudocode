/*
 * XREFs of ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x18002A430
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@1@1@Z @ 0x18002A0CC (--$_Insert_at@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Bon.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Rrotate(
        std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string >,std::allocator<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> >,0> > *this,
        std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *_Wherenode)
{
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *Left; // rcx
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *Right; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *Parent; // rax

  Left = _Wherenode->_Left;
  _Wherenode->_Left = _Wherenode->_Left->_Right;
  Right = Left->_Right;
  if ( !Right->_Isnil )
    Right->_Parent = _Wherenode;
  Left->_Parent = _Wherenode->_Parent;
  if ( _Wherenode == bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead->_Parent )
  {
    bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType._Myhead->_Parent = Left;
  }
  else
  {
    Parent = _Wherenode->_Parent;
    if ( _Wherenode == Parent->_Right )
      Parent->_Right = Left;
    else
      Parent->_Left = Left;
  }
  Left->_Right = _Wherenode;
  _Wherenode->_Parent = Left;
}
