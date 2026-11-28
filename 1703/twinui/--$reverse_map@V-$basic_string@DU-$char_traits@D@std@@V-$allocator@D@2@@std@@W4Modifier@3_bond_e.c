/*
 * XREFs of ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@bond@@YA?AV?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@2@@Z @ 0x18002DAE4
 * Callers:
 *     bond::_bond_enumerators::Modifier::_dynamic_initializer_for___value_to_name_Modifier__ @ 0x180008160 (bond--_bond_enumerators--Modifier--_dynamic_initializer_for___value_to_name_Modifier__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x180027B70 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??A?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBW4Modifier@3_bond_enumerators@bond@@@Z @ 0x18002D6F0 (--A-$map@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string> *__fastcall bond::reverse_map<std::string,enum bond::_bond_enumerators::Modifier::Modifier>(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >> > *result,
        const std::map<std::string,enum bond::_bond_enumerators::Modifier::Modifier> *map)
{
  std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string> *v2; // rcx
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *Left; // rbx
  std::string *v4; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *Right; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *i; // rax

  bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead = 0LL;
  bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Mysize = 0LL;
  bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead = (std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(result);
  Left = bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead->_Left;
  while ( Left != bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead )
  {
    v4 = std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>::operator[](v2, &Left->_Myval.second);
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
  return &bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
}
