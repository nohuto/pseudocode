/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@@Z @ 0x1803D255C
 * Callers:
 *     ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C9934 (-RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801AB9A4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1803C33AC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInpu.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1803CFAC8 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x1804FE760 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  char v15; // cl
  char v16; // r11
  __int64 v17; // rdx
  __int64 v18; // rax
  _QWORD *v20; // [rsp+40h] [rbp+18h] BYREF

  v20 = a3;
  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++((__int64 *)&v20);
  if ( *(_BYTE *)(*a3 + 25LL) )
  {
    v7 = a3[2];
LABEL_8:
    v9 = a3[1];
    if ( !*(_BYTE *)(v7 + 25) )
      *(_QWORD *)(v7 + 8) = v9;
    if ( *(_QWORD **)(*a1 + 8LL) == a3 )
    {
      *(_QWORD *)(*a1 + 8LL) = v7;
    }
    else if ( *(_QWORD **)v9 == a3 )
    {
      *(_QWORD *)v9 = v7;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v7;
    }
    if ( *(_QWORD **)*a1 == a3 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        v10 = v9;
      }
      else
      {
        v11 = *(_QWORD *)v7;
        v10 = v7;
        while ( !*(_BYTE *)(v11 + 25) )
        {
          v10 = v11;
          v11 = *(_QWORD *)v11;
        }
      }
      *(_QWORD *)*a1 = v10;
    }
    if ( *(_QWORD **)(*a1 + 16LL) == a3 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        v12 = v9;
      }
      else
      {
        v13 = *(_QWORD *)(v7 + 16);
        v12 = v7;
        while ( !*(_BYTE *)(v13 + 25) )
        {
          v12 = v13;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_40;
  }
  if ( *(_BYTE *)(a3[2] + 25LL) )
  {
    v7 = *a3;
    goto LABEL_8;
  }
  v8 = (__int64)v20;
  v7 = v20[2];
  if ( v20 == a3 )
    goto LABEL_8;
  *(_QWORD *)(*a3 + 8LL) = v20;
  *(_QWORD *)v8 = *a3;
  if ( v8 == a3[2] )
  {
    v9 = v8;
  }
  else
  {
    v9 = *(_QWORD *)(v8 + 8);
    if ( !*(_BYTE *)(v7 + 25) )
      *(_QWORD *)(v7 + 8) = v9;
    *(_QWORD *)v9 = v7;
    *(_QWORD *)(v8 + 16) = a3[2];
    *(_QWORD *)(a3[2] + 8LL) = v8;
  }
  if ( *(_QWORD **)(*a1 + 8LL) == a3 )
  {
    *(_QWORD *)(*a1 + 8LL) = v8;
  }
  else
  {
    v14 = (__int64 *)a3[1];
    if ( (_QWORD *)*v14 == a3 )
      *v14 = v8;
    else
      v14[2] = v8;
  }
  *(_QWORD *)(v8 + 8) = a3[1];
  v15 = *(_BYTE *)(v8 + 24);
  *(_BYTE *)(v8 + 24) = *((_BYTE *)a3 + 24);
  *((_BYTE *)a3 + 24) = v15;
LABEL_40:
  v16 = 1;
  if ( *((_BYTE *)a3 + 24) != 1 )
    goto LABEL_65;
  while ( v7 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v7 + 24) == v16 )
  {
    v17 = *(_QWORD *)v9;
    if ( v7 == *(_QWORD *)v9 )
    {
      v17 = *(_QWORD *)(v9 + 16);
      if ( !*(_BYTE *)(v17 + 24) )
      {
        *(_BYTE *)(v17 + 24) = v16;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
          (__int64)a1,
          v9);
        v17 = *(_QWORD *)(v9 + 16);
      }
      if ( !*(_BYTE *)(v17 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != v16 || *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) != v16 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) == v16 )
          {
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = v16;
            *(_BYTE *)(v17 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
              a1,
              v17,
              v6,
              v9);
            v17 = *(_QWORD *)(v9 + 16);
          }
          *(_BYTE *)(v17 + 24) = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = v16;
          *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) = v16;
          std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
            (__int64)a1,
            v9);
          break;
        }
LABEL_57:
        *(_BYTE *)(v17 + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v17 + 24) )
      {
        *(_BYTE *)(v17 + 24) = v16;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
          a1,
          v9,
          v6,
          v9);
        v17 = *(_QWORD *)v9;
      }
      if ( !*(_BYTE *)(v17 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) != v16 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != v16 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == v16 )
          {
            *(_BYTE *)(*(_QWORD *)(v17 + 16) + 24LL) = v16;
            *(_BYTE *)(v17 + 24) = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (__int64)a1,
              v17);
            v17 = *(_QWORD *)v9;
          }
          *(_BYTE *)(v17 + 24) = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = v16;
          *(_BYTE *)(*(_QWORD *)v17 + 24LL) = v16;
          std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Rrotate(
            a1,
            v9,
            v6,
            v9);
          break;
        }
        goto LABEL_57;
      }
    }
    v7 = v9;
    v9 = *(_QWORD *)(v9 + 8);
  }
  *(_BYTE *)(v7 + 24) = v16;
LABEL_65:
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)(a3 + 5));
  operator delete(a3);
  v18 = a1[1];
  if ( v18 )
    a1[1] = v18 - 1;
  *a2 = v20;
  return a2;
}
