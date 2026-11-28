/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800D30B4
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800D2FF8 (-erase@-$_Tree@V-$_Tmap_traits@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@Sy.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018DA4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Tidy@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAXXZ @ 0x1800D28B0 (-_Tidy@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$allocator.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@@Z @ 0x1801C4934 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x1801C4984 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBHV-$vector@UColorProfileInfo@DisplayColorPro.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x1801C4AF8 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,std::less<int>,std::allocator<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  __int64 i; // rdx
  __int64 *j; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // rax
  char v16; // cl
  char v17; // r11
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v21; // [rsp+40h] [rbp+18h]

  if ( *(_BYTE *)(a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = (__int64 *)(a3 + 16);
  v6 = (__int64 *)a3;
  i = *(_QWORD *)(a3 + 16);
  if ( *(_BYTE *)(i + 25) )
  {
    for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
      a3 = i;
  }
  else
  {
    for ( j = *(__int64 **)i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      i = (__int64)j;
  }
  v21 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *v5;
LABEL_17:
    v10 = v6[1];
    if ( !*(_BYTE *)(v9 + 25) )
      *(_QWORD *)(v9 + 8) = v10;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v9;
    }
    else if ( *(__int64 **)v10 == v6 )
    {
      *(_QWORD *)v10 = v9;
    }
    else
    {
      *(_QWORD *)(v10 + 16) = v9;
    }
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *(_BYTE *)(v9 + 25) )
      {
        v11 = v10;
      }
      else
      {
        v12 = *(__int64 **)v9;
        v11 = v9;
        while ( !*((_BYTE *)v12 + 25) )
        {
          v11 = (__int64)v12;
          v12 = (__int64 *)*v12;
        }
      }
      *(_QWORD *)*a1 = v11;
    }
    v13 = *a1;
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *(_BYTE *)(v9 + 25) )
        v14 = v10;
      else
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>>::_Max(
                v9,
                v13);
      *(_QWORD *)(v13 + 16) = v14;
    }
    goto LABEL_47;
  }
  if ( *(_BYTE *)(*v5 + 25) )
  {
    v9 = *v6;
    goto LABEL_17;
  }
  v9 = *(_QWORD *)(i + 16);
  if ( (__int64 *)i == v6 )
    goto LABEL_17;
  *(_QWORD *)(*v6 + 8) = i;
  *(_QWORD *)i = *v6;
  if ( i == *v5 )
  {
    v10 = i;
  }
  else
  {
    v10 = *(_QWORD *)(i + 8);
    if ( !*(_BYTE *)(v9 + 25) )
      *(_QWORD *)(v9 + 8) = v10;
    *(_QWORD *)v10 = v9;
    *(_QWORD *)(i + 16) = *v5;
    *(_QWORD *)(*v5 + 8) = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v15 = (__int64 *)v6[1];
    if ( (__int64 *)*v15 == v6 )
      *v15 = i;
    else
      v15[2] = i;
  }
  *(_QWORD *)(i + 8) = v6[1];
  v16 = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v16;
LABEL_47:
  v17 = 1;
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_72;
  while ( v9 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v9 + 24) == v17 )
  {
    v18 = *(_QWORD *)v10;
    if ( v9 == *(_QWORD *)v10 )
    {
      v18 = *(_QWORD *)(v10 + 16);
      if ( !*(_BYTE *)(v18 + 24) )
      {
        *(_BYTE *)(v18 + 24) = v17;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
          a1,
          v10);
        v18 = *(_QWORD *)(v10 + 16);
      }
      if ( !*(_BYTE *)(v18 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) != v17 || *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) != v17 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) == v17 )
          {
            *(_BYTE *)(*(_QWORD *)v18 + 24LL) = v17;
            *(_BYTE *)(v18 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
              a1,
              v18);
            v18 = *(_QWORD *)(v10 + 16);
          }
          *(_BYTE *)(v18 + 24) = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = v17;
          *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) = v17;
          std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
            a1,
            v10);
          break;
        }
LABEL_64:
        *(_BYTE *)(v18 + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v18 + 24) )
      {
        *(_BYTE *)(v18 + 24) = v17;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
          a1,
          v10);
        v18 = *(_QWORD *)v10;
      }
      if ( !*(_BYTE *)(v18 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) != v17 || *(_BYTE *)(*(_QWORD *)v18 + 24LL) != v17 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) == v17 )
          {
            *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) = v17;
            *(_BYTE *)(v18 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
              a1,
              v18);
            v18 = *(_QWORD *)v10;
          }
          *(_BYTE *)(v18 + 24) = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = v17;
          *(_BYTE *)(*(_QWORD *)v18 + 24LL) = v17;
          std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
            a1,
            v10);
          break;
        }
        goto LABEL_64;
      }
    }
    v9 = v10;
    v10 = *(_QWORD *)(v10 + 8);
  }
  *(_BYTE *)(v9 + 24) = v17;
LABEL_72:
  std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Tidy(v6 + 5);
  operator delete(v6);
  v19 = a1[1];
  if ( v19 )
    a1[1] = v19 - 1;
  *a2 = v21;
  return a2;
}
