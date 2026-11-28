/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18027096C
 * Callers:
 *     ??1?$map@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x18001A980 (--1-$map@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180270A48 (-erase@-$_Tree@V-$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V-$basic_str_ea_180270A48.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x18028B28C (-_Erase@-$_Tree@V-$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::erase(
        __int64 a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v6; // rbx
  __int64 *v7; // r8
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1;
  v6 = a3;
  if ( a3 == *(__int64 **)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType
    && a4 == (__int64 *)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType )
  {
    std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::_Erase(
      &bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType,
      *(_QWORD *)(bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType + 8));
    *(_QWORD *)(bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType + 8) = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType;
    *(_QWORD *)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType;
    *(_QWORD *)(bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType + 16) = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType;
    qword_18040DE50 = 0LL;
    *a2 = *(__int64 **)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType;
  }
  else
  {
    while ( v6 != a4 )
    {
      v7 = v6;
      if ( !*((_BYTE *)v6 + 25) )
      {
        v8 = (__int64 *)v6[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          do
          {
            v6 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
      std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::erase(
        a1,
        &v11,
        v7);
    }
    *a2 = v6;
  }
  return a2;
}
