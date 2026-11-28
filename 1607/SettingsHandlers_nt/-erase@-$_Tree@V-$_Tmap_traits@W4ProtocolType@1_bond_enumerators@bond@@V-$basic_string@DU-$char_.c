/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1802D1698
 * Callers:
 *     ??1?$map@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x1800184F8 (--1-$map@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x1802D00C4 (-_Erase@-$_Tree@V-$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1802D1784 (-erase@-$_Tree@V-$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_str_ea_1802D1784.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string,std::less<enum bond::_bond_enumerators::ProtocolType::ProtocolType>,std::allocator<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>,0>>::erase(
        __int64 *i,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 **v5; // rax
  __int64 *j; // rdx
  __int64 **v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 **v9; // [rsp+40h] [rbp+18h]
  __int64 **v10; // [rsp+48h] [rbp+20h]

  v10 = a4;
  v9 = a3;
  v8 = (__int64 **)i;
  if ( a3 == *(__int64 ***)bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType
    && a4 == (__int64 **)bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType )
  {
    std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::_Erase(
      (__int64)&bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType,
      *(_QWORD **)(bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType + 8));
    *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType + 8) = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
    *(_QWORD *)bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
    *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType + 16) = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
    qword_180454720 = 0LL;
    *a2 = *(__int64 ***)bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
  }
  else
  {
    while ( a3 != a4 )
    {
      v5 = a3;
      if ( !*((_BYTE *)a3 + 25) )
      {
        i = a3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          {
            a3 = (__int64 **)i;
            v9 = (__int64 **)i;
          }
        }
        else
        {
          for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = j;
        }
        v9 = (__int64 **)i;
      }
      std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string,std::less<enum bond::_bond_enumerators::ProtocolType::ProtocolType>,std::allocator<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>,0>>::erase(
        i,
        &v8,
        v5);
      a4 = v10;
      a3 = v9;
    }
    *a2 = a3;
  }
  return a2;
}
