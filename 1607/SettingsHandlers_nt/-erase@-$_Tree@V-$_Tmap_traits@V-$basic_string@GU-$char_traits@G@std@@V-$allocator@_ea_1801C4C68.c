/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@@Z @ 0x1801C4C68
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x1801C4BAC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018DA4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ??$destroy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z @ 0x1801BFE68 (--$destroy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@@.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@@Z @ 0x1801C4934 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x1801C4984 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBHV-$vector@UColorProfileInfo@DisplayColorPro.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x1801C4AF8 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  _BYTE *v5; // rcx
  __int64 *v6; // rbx
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  _BYTE *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // rax
  char v15; // r11
  _BYTE *v16; // rdx
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp+18h]

  if ( *(_BYTE *)(a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = (_BYTE *)(a3 + 16);
  v6 = (__int64 *)a3;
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
  v19 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *(_QWORD *)v5;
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
        v11 = (_BYTE *)v10;
      }
      else
      {
        v5 = *(_BYTE **)v9;
        v11 = (_BYTE *)v9;
        while ( !v5[25] )
        {
          v11 = v5;
          v5 = *(_BYTE **)v5;
        }
      }
      *(_QWORD *)*a1 = v11;
    }
    v12 = *a1;
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *(_BYTE *)(v9 + 25) )
        v13 = v10;
      else
        v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>>::_Max(v9);
      *(_QWORD *)(v12 + 16) = v13;
    }
    goto LABEL_47;
  }
  if ( *(_BYTE *)(*(_QWORD *)v5 + 25LL) )
  {
    v9 = *v6;
    goto LABEL_17;
  }
  v9 = *(_QWORD *)(i + 16);
  if ( (__int64 *)i == v6 )
    goto LABEL_17;
  *(_QWORD *)(*v6 + 8) = i;
  *(_QWORD *)i = *v6;
  if ( i == *(_QWORD *)v5 )
  {
    v10 = i;
  }
  else
  {
    v10 = *(_QWORD *)(i + 8);
    if ( !*(_BYTE *)(v9 + 25) )
      *(_QWORD *)(v9 + 8) = v10;
    *(_QWORD *)v10 = v9;
    *(_QWORD *)(i + 16) = *(_QWORD *)v5;
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v14 = (__int64 *)v6[1];
    if ( (__int64 *)*v14 == v6 )
      *v14 = i;
    else
      v14[2] = i;
  }
  *(_QWORD *)(i + 8) = v6[1];
  LOBYTE(v5) = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = (_BYTE)v5;
LABEL_47:
  v15 = 1;
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_72;
  while ( v9 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v9 + 24) == v15 )
  {
    v16 = *(_BYTE **)v10;
    if ( v9 == *(_QWORD *)v10 )
    {
      v16 = *(_BYTE **)(v10 + 16);
      if ( !v16[24] )
      {
        v16[24] = v15;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
          (__int64)a1,
          v10);
        v16 = *(_BYTE **)(v10 + 16);
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != v15 || *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != v15 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) == v15 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = v15;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
              (__int64)a1,
              v16);
            v16 = *(_BYTE **)(v10 + 16);
          }
          v16[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = v15;
          *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = v15;
          std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
            (__int64)a1,
            v10);
          break;
        }
LABEL_64:
        v16[24] = 0;
      }
    }
    else
    {
      if ( !v16[24] )
      {
        v16[24] = v15;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v10);
        v16 = *(_BYTE **)v10;
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != v15 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != v15 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == v15 )
          {
            *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = v15;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
              (__int64)a1,
              (__int64)v16);
            v16 = *(_BYTE **)v10;
          }
          v16[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = v15;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = v15;
          std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v10);
          break;
        }
        goto LABEL_64;
      }
    }
    v9 = v10;
    v10 = *(_QWORD *)(v10 + 8);
  }
  *(_BYTE *)(v9 + 24) = v15;
LABEL_72:
  std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>::destroy<std::pair<std::wstring const,std::wstring>>(
    (__int64)v5,
    v6 + 4);
  operator delete(v6);
  v17 = a1[1];
  if ( v17 )
    a1[1] = v17 - 1;
  *a2 = v19;
  return a2;
}
