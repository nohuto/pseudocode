/*
 * XREFs of ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@bond@@YA?AV?$map@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@2@@Z @ 0x18002CF34
 * Callers:
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___value_to_name_ProtocolType__ @ 0x180008180 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___value_to_name_ProtocolType__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x180027B70 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??A?$map@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002C868 (--A-$map@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
std::map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string> *__fastcall bond::reverse_map<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>(
        std::map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string> *result,
        const std::map<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *map)
{
  std::map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string> *v2; // rcx
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *Left; // rbx
  std::string *v4; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *Right; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *i; // rax

  bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead = 0LL;
  bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Mysize = 0LL;
  bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(result);
  Left = bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType._Myhead->_Left;
  while ( Left != bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType._Myhead )
  {
    v4 = std::map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>::operator[](
           v2,
           &Left->_Myval.second);
    if ( v4 != (std::string *)&Left->_Myval )
      std::string::assign(v4, &Left->_Myval.first, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( !Left->_Isnil )
    {
      Right = Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
          Left = i;
        Left = i;
      }
      else
      {
        do
        {
          Left = Right;
          Right = Right->_Left;
        }
        while ( !Right->_Isnil );
      }
    }
  }
  return &bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
}
