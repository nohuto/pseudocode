/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@@Z @ 0x18026FE30
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@0@Z @ 0x18026FD54 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4B.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18001B018 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x1800522FC (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x18005234C (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::erase(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 i; // rbx
  __int64 j; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // r11
  __int64 v14; // rsi
  _BYTE *v15; // rdx
  __int64 *result; // rax

  if ( *(_BYTE *)(a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v4 = a3 + 16;
  v5 = (_QWORD *)a3;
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
  if ( *(_BYTE *)(*v5 + 25LL) )
  {
    v8 = *(_QWORD *)v4;
LABEL_17:
    v9 = v5[1];
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v9;
    if ( *(_QWORD **)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 8) == v5 )
    {
      *(_QWORD *)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 8) = v8;
    }
    else if ( *(_QWORD **)v9 == v5 )
    {
      *(_QWORD *)v9 = v8;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v8;
    }
    if ( *(_QWORD **)bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType == v5 )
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
      *(_QWORD *)bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType = v4;
    }
    if ( *(_QWORD **)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 16) == v5 )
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
      *(_QWORD *)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 16) = v11;
    }
    goto LABEL_49;
  }
  if ( *(_BYTE *)(*(_QWORD *)v4 + 25LL) )
  {
    v8 = *v5;
    goto LABEL_17;
  }
  v8 = *(_QWORD *)(i + 16);
  if ( (_QWORD *)i == v5 )
    goto LABEL_17;
  *(_QWORD *)(*v5 + 8LL) = i;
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
  if ( *(_QWORD **)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 8) == v5 )
  {
    *(_QWORD *)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 8) = i;
  }
  else
  {
    v12 = (__int64 *)v5[1];
    if ( (_QWORD *)*v12 == v5 )
      *v12 = i;
    else
      v12[2] = i;
  }
  *(_QWORD *)(i + 8) = v5[1];
  LOBYTE(v4) = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v4;
LABEL_49:
  if ( *((_BYTE *)v5 + 24) == 1 )
  {
    if ( v8 != *(_QWORD *)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 8) )
    {
      do
      {
        v13 = v9;
        v14 = v9;
        if ( *(_BYTE *)(v8 + 24) != 1 )
          break;
        v15 = *(_BYTE **)v9;
        if ( v8 == *(_QWORD *)v9 )
        {
          v15 = *(_BYTE **)(v9 + 16);
          if ( !v15[24] )
          {
            v15[24] = 1;
            *(_BYTE *)(v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Lrotate(
              v4,
              v9);
            v15 = *(_BYTE **)(v9 + 16);
          }
          if ( v15[25] )
            goto LABEL_67;
          if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
              v15[24] = 0;
              std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Rrotate(
                v4,
                v15);
              v15 = *(_BYTE **)(v9 + 16);
            }
            v15[24] = *(_BYTE *)(v9 + 24);
            *(_BYTE *)(v9 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Lrotate(
              v4,
              v9);
            break;
          }
        }
        else
        {
          if ( !v15[24] )
          {
            v15[24] = 1;
            *(_BYTE *)(v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Rrotate(
              v4,
              (_QWORD *)v9);
            v15 = *(_BYTE **)v9;
          }
          if ( v15[25] )
            goto LABEL_67;
          if ( *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) == 1 )
            {
              *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) = 1;
              v15[24] = 0;
              std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Lrotate(
                v4,
                (__int64)v15);
              v15 = *(_BYTE **)v9;
            }
            v15[24] = *(_BYTE *)(v9 + 24);
            *(_BYTE *)(v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Rrotate(
              v4,
              (_QWORD *)v9);
            break;
          }
        }
        v15[24] = 0;
LABEL_67:
        v8 = v14;
        v9 = *(_QWORD *)(v9 + 8);
      }
      while ( v13 != *(_QWORD *)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 8) );
    }
    *(_BYTE *)(v8 + 24) = 1;
  }
  std::string::_Tidy((void **)v5 + 4, 1, 0LL);
  operator delete(v5);
  if ( qword_18040DFF0 )
    --qword_18040DFF0;
  result = a2;
  *a2 = i;
  return result;
}
