/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@0@Z @ 0x1802D0698
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180018610 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modif.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x1802D0060 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@@Z @ 0x1802D0784 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@_ea_1802D0784.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>::erase(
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
  if ( a3 == *(__int64 ***)bond::_bond_enumerators::Modifier::_name_to_value_Modifier
    && a4 == (__int64 **)bond::_bond_enumerators::Modifier::_name_to_value_Modifier )
  {
    std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Erase(
      (__int64)&bond::_bond_enumerators::Modifier::_name_to_value_Modifier,
      *(_QWORD **)(bond::_bond_enumerators::Modifier::_name_to_value_Modifier + 8));
    *(_QWORD *)(bond::_bond_enumerators::Modifier::_name_to_value_Modifier + 8) = bond::_bond_enumerators::Modifier::_name_to_value_Modifier;
    *(_QWORD *)bond::_bond_enumerators::Modifier::_name_to_value_Modifier = bond::_bond_enumerators::Modifier::_name_to_value_Modifier;
    *(_QWORD *)(bond::_bond_enumerators::Modifier::_name_to_value_Modifier + 16) = bond::_bond_enumerators::Modifier::_name_to_value_Modifier;
    qword_180454730 = 0LL;
    *a2 = *(__int64 ***)bond::_bond_enumerators::Modifier::_name_to_value_Modifier;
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
      std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>::erase(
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
