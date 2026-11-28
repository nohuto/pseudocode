/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@@Z @ 0x1802D0B8C
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@0@Z @ 0x1802D0AA0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4P.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018DA4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x18004E074 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18004E074.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x18004E0C8 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18004E0C8.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::erase(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  _BYTE *v13; // rdx
  __int64 v15; // [rsp+40h] [rbp+18h]

  if ( *(_BYTE *)(a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v4 = a3 + 16;
  v5 = (__int64 *)a3;
  i = *(_QWORD *)(a3 + 16);
  if ( *(_BYTE *)(i + 25) )
  {
    for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
      a3 = i;
  }
  else
  {
    for ( j = *(_QWORD *)i; !*(_BYTE *)(j + 25); j = *(_QWORD *)j )
      i = j;
  }
  v15 = i;
  if ( *(_BYTE *)(*v5 + 25) )
  {
    v8 = *(_QWORD *)v4;
LABEL_17:
    v9 = v5[1];
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v9;
    if ( *(__int64 **)(bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType + 8) == v5 )
    {
      *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType + 8) = v8;
    }
    else if ( *(__int64 **)v9 == v5 )
    {
      *(_QWORD *)v9 = v8;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v8;
    }
    if ( *(__int64 **)bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType == v5 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v4 = v9;
      }
      else
      {
        v10 = *(_QWORD *)v8;
        v4 = v8;
        while ( !*(_BYTE *)(v10 + 25) )
        {
          v4 = v10;
          v10 = *(_QWORD *)v10;
        }
      }
      *(_QWORD *)bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType = v4;
    }
    if ( *(__int64 **)(bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType + 16) == v5 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v11 = v9;
      }
      else
      {
        v4 = *(_QWORD *)(v8 + 16);
        v11 = v8;
        while ( !*(_BYTE *)(v4 + 25) )
        {
          v11 = v4;
          v4 = *(_QWORD *)(v4 + 16);
        }
      }
      *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType + 16) = v11;
    }
    goto LABEL_49;
  }
  if ( *(_BYTE *)(*(_QWORD *)v4 + 25LL) )
  {
    v8 = *v5;
    goto LABEL_17;
  }
  v8 = *(_QWORD *)(i + 16);
  if ( (__int64 *)i == v5 )
    goto LABEL_17;
  *(_QWORD *)(*v5 + 8) = i;
  *(_QWORD *)i = *v5;
  if ( i == *(_QWORD *)v4 )
  {
    v9 = i;
  }
  else
  {
    v9 = *(_QWORD *)(i + 8);
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)v9 = v8;
    *(_QWORD *)(i + 16) = *(_QWORD *)v4;
    *(_QWORD *)(*(_QWORD *)v4 + 8LL) = i;
  }
  if ( *(__int64 **)(bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType + 8) == v5 )
  {
    *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType + 8) = i;
  }
  else
  {
    v12 = (__int64 *)v5[1];
    if ( (__int64 *)*v12 == v5 )
      *v12 = i;
    else
      v12[2] = i;
  }
  *(_QWORD *)(i + 8) = v5[1];
  LOBYTE(v4) = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v4;
LABEL_49:
  if ( *((_BYTE *)v5 + 24) != 1 )
    goto LABEL_74;
  while ( v8 != *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType + 8)
       && *(_BYTE *)(v8 + 24) == 1 )
  {
    v13 = *(_BYTE **)v9;
    if ( v8 == *(_QWORD *)v9 )
    {
      v13 = *(_BYTE **)(v9 + 16);
      if ( !v13[24] )
      {
        v13[24] = 1;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Lrotate(
          v4,
          v9);
        v13 = *(_BYTE **)(v9 + 16);
      }
      if ( !v13[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v13 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v13 + 24LL) = 1;
            v13[24] = 0;
            std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Rrotate(
              v4,
              v13);
            v13 = *(_BYTE **)(v9 + 16);
          }
          v13[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Lrotate(
            v4,
            v9);
          break;
        }
LABEL_66:
        v13[24] = 0;
      }
    }
    else
    {
      if ( !v13[24] )
      {
        v13[24] = 1;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Rrotate(
          v4,
          (_QWORD *)v9);
        v13 = *(_BYTE **)v9;
      }
      if ( !v13[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v13 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v13 + 24LL) == 1 )
          {
            *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) = 1;
            v13[24] = 0;
            std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Lrotate(
              v4,
              (__int64)v13);
            v13 = *(_BYTE **)v9;
          }
          v13[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v13 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Rrotate(
            v4,
            (_QWORD *)v9);
          break;
        }
        goto LABEL_66;
      }
    }
    v8 = v9;
    v9 = *(_QWORD *)(v9 + 8);
  }
  *(_BYTE *)(v8 + 24) = 1;
LABEL_74:
  std::string::_Tidy(v5 + 4, 1, 0LL);
  operator delete(v5);
  if ( qword_1804560E0 )
    --qword_1804560E0;
  *a2 = v15;
  return a2;
}
