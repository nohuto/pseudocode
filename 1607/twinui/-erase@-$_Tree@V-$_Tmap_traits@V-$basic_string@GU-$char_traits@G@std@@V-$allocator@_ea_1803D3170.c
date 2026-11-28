/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@std@@@std@@@2@@Z @ 0x1803D3170
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@std@@@std@@@2@0@Z @ 0x1803D30B4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801AB9A4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@QEAA@XZ @ 0x1803C1808 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAct.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1803CFAC8 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x1804FE760 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x1805AAA3C (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V-$basic.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  void **v16; // rax
  char v17; // cl
  char v18; // r11
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v22; // [rsp+40h] [rbp+18h]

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
    for ( j = *(_QWORD *)i; !*(_BYTE *)(j + 25); j = *(_QWORD *)j )
      i = j;
  }
  v22 = i;
  v9 = *v6;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v10 = *v5;
LABEL_17:
    v11 = v6[1];
    if ( !*(_BYTE *)(v10 + 25) )
      *(_QWORD *)(v10 + 8) = v11;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v10;
    }
    else if ( *(__int64 **)v11 == v6 )
    {
      *(_QWORD *)v11 = v10;
    }
    else
    {
      *(_QWORD *)(v11 + 16) = v10;
    }
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *(_BYTE *)(v10 + 25) )
      {
        v12 = v11;
      }
      else
      {
        v13 = *(_QWORD *)v10;
        v12 = v10;
        while ( !*(_BYTE *)(v13 + 25) )
        {
          v12 = v13;
          v13 = *(_QWORD *)v13;
        }
      }
      *(_QWORD *)*a1 = v12;
    }
    v14 = *a1;
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *(_BYTE *)(v10 + 25) )
        v15 = v11;
      else
        v15 = std::_Tree_val<std::_Tree_simple_types<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>>::_Max(v10);
      *(_QWORD *)(v14 + 16) = v15;
    }
    goto LABEL_47;
  }
  if ( *(_BYTE *)(*v5 + 25) )
  {
    v10 = *v6;
    goto LABEL_17;
  }
  v10 = *(_QWORD *)(i + 16);
  if ( (__int64 *)i == v6 )
    goto LABEL_17;
  *(_QWORD *)(v9 + 8) = i;
  *(_QWORD *)i = *v6;
  if ( i == *v5 )
  {
    v11 = i;
  }
  else
  {
    v11 = *(_QWORD *)(i + 8);
    if ( !*(_BYTE *)(v10 + 25) )
      *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)v11 = v10;
    *(_QWORD *)(i + 16) = *v5;
    *(_QWORD *)(*v5 + 8) = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v16 = (void **)v6[1];
    if ( *v16 == v6 )
      *v16 = (void *)i;
    else
      v16[2] = (void *)i;
  }
  *(_QWORD *)(i + 8) = v6[1];
  v17 = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v17;
LABEL_47:
  v18 = 1;
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_72;
  while ( v10 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v10 + 24) == v18 )
  {
    v19 = *(_QWORD *)v11;
    if ( v10 == *(_QWORD *)v11 )
    {
      v19 = *(_QWORD *)(v11 + 16);
      if ( !*(_BYTE *)(v19 + 24) )
      {
        *(_BYTE *)(v19 + 24) = v18;
        *(_BYTE *)(v11 + 24) = 0;
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
          (__int64)a1,
          v11);
        v19 = *(_QWORD *)(v11 + 16);
      }
      if ( !*(_BYTE *)(v19 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) != v18 || *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != v18 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) == v18 )
          {
            *(_BYTE *)(*(_QWORD *)v19 + 24LL) = v18;
            *(_BYTE *)(v19 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
              a1,
              v19,
              v9,
              v11);
            v19 = *(_QWORD *)(v11 + 16);
          }
          *(_BYTE *)(v19 + 24) = *(_BYTE *)(v11 + 24);
          *(_BYTE *)(v11 + 24) = v18;
          *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = v18;
          std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
            (__int64)a1,
            v11);
          break;
        }
LABEL_64:
        *(_BYTE *)(v19 + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v19 + 24) )
      {
        *(_BYTE *)(v19 + 24) = v18;
        *(_BYTE *)(v11 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
          a1,
          v11,
          v9,
          v11);
        v19 = *(_QWORD *)v11;
      }
      if ( !*(_BYTE *)(v19 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != v18 || *(_BYTE *)(*(_QWORD *)v19 + 24LL) != v18 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) == v18 )
          {
            *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = v18;
            *(_BYTE *)(v19 + 24) = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (__int64)a1,
              v19);
            v19 = *(_QWORD *)v11;
          }
          *(_BYTE *)(v19 + 24) = *(_BYTE *)(v11 + 24);
          *(_BYTE *)(v11 + 24) = v18;
          *(_BYTE *)(*(_QWORD *)v19 + 24LL) = v18;
          std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
            a1,
            v11,
            v9,
            v11);
          break;
        }
        goto LABEL_64;
      }
    }
    v10 = v11;
    v11 = *(_QWORD *)(v11 + 8);
  }
  *(_BYTE *)(v10 + 24) = v18;
LABEL_72:
  std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>::~pair<std::wstring const,Windows::Data::Input::RadialControllerActions>(v6 + 4);
  operator delete(v6);
  v20 = a1[1];
  if ( v20 )
    a1[1] = v20 - 1;
  *a2 = v22;
  return a2;
}
