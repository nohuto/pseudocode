/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1802D12A0
 * Callers:
 *     ??1?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x1800185D8 (--1-$map@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x1802D00C4 (-_Erase@-$_Tree@V-$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1802D138C (-erase@-$_Tree@V-$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@_ea_1802D138C.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>,0>>::erase(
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
  if ( a3 == *(__int64 ***)bond::_bond_enumerators::Modifier::_value_to_name_Modifier
    && a4 == (__int64 **)bond::_bond_enumerators::Modifier::_value_to_name_Modifier )
  {
    std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::_Erase(
      (__int64)&bond::_bond_enumerators::Modifier::_value_to_name_Modifier,
      *(_QWORD **)(bond::_bond_enumerators::Modifier::_value_to_name_Modifier + 8));
    *(_QWORD *)(bond::_bond_enumerators::Modifier::_value_to_name_Modifier + 8) = bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
    *(_QWORD *)bond::_bond_enumerators::Modifier::_value_to_name_Modifier = bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
    *(_QWORD *)(bond::_bond_enumerators::Modifier::_value_to_name_Modifier + 16) = bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
    qword_180454740 = 0LL;
    *a2 = *(__int64 ***)bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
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
      std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>,0>>::erase(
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
