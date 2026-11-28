/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$less@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V32@@Z @ 0x1800BE394
 * Callers:
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$less@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V32@0@Z @ 0x1800BE2D8 (-erase@-$_Tree@V-$_Tset_traits@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@Z @ 0x1800975D4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@s.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800BD224 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_1800BD224.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>,std::less<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>>,std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  char *v5; // rbx
  __int64 v6; // rax
  __int64 i; // rax
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char **v14; // rax
  char v15; // cl
  _BYTE *v16; // rdx
  HKEY v17; // rcx
  __int64 v18; // rax
  __int64 v20; // [rsp+40h] [rbp+18h]

  v20 = a3;
  v5 = (char *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v6 = *(_QWORD *)(a3 + 16);
    if ( *(_BYTE *)(v6 + 25) )
    {
      for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
        a3 = i;
      a3 = i;
      v20 = i;
    }
    else
    {
      do
      {
        a3 = v6;
        v6 = *(_QWORD *)v6;
      }
      while ( !*(_BYTE *)(v6 + 25) );
      v20 = a3;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)v5 + 25LL) )
  {
    v8 = *((_QWORD *)v5 + 2);
LABEL_15:
    v9 = *((_QWORD *)v5 + 1);
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v9;
    if ( *(char **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( *(char **)v9 == v5 )
    {
      *(_QWORD *)v9 = v8;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v8;
    }
    if ( *(char **)*a1 == v5 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v10 = v9;
      }
      else
      {
        v11 = *(_QWORD *)v8;
        v10 = v8;
        while ( !*(_BYTE *)(v11 + 25) )
        {
          v10 = v11;
          v11 = *(_QWORD *)v11;
        }
      }
      *(_QWORD *)*a1 = v10;
    }
    if ( *(char **)(*a1 + 16LL) == v5 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v12 = v9;
      }
      else
      {
        v13 = *(_QWORD *)(v8 + 16);
        v12 = v8;
        while ( !*(_BYTE *)(v13 + 25) )
        {
          v12 = v13;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_47;
  }
  if ( *(_BYTE *)(*((_QWORD *)v5 + 2) + 25LL) )
  {
    v8 = *(_QWORD *)v5;
    goto LABEL_15;
  }
  v8 = *(_QWORD *)(a3 + 16);
  if ( (char *)a3 == v5 )
    goto LABEL_15;
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = a3;
  *(_QWORD *)a3 = *(_QWORD *)v5;
  if ( a3 == *((_QWORD *)v5 + 2) )
  {
    v9 = a3;
  }
  else
  {
    v9 = *(_QWORD *)(a3 + 8);
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)v9 = v8;
    *(_QWORD *)(a3 + 16) = *((_QWORD *)v5 + 2);
    *(_QWORD *)(*((_QWORD *)v5 + 2) + 8LL) = a3;
  }
  if ( *(char **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = a3;
  }
  else
  {
    v14 = (char **)*((_QWORD *)v5 + 1);
    if ( *v14 == v5 )
      *v14 = (char *)a3;
    else
      v14[2] = (char *)a3;
  }
  *(_QWORD *)(a3 + 8) = *((_QWORD *)v5 + 1);
  v15 = *(_BYTE *)(a3 + 24);
  *(_BYTE *)(a3 + 24) = v5[24];
  v5[24] = v15;
LABEL_47:
  if ( v5[24] != 1 )
    goto LABEL_72;
  while ( v8 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v8 + 24) == 1 )
  {
    v16 = *(_BYTE **)v9;
    if ( v8 == *(_QWORD *)v9 )
    {
      v16 = *(_BYTE **)(v9 + 16);
      if ( !v16[24] )
      {
        v16[24] = 1;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::_Lrotate(
          (__int64)a1,
          v9);
        v16 = *(_BYTE **)(v9 + 16);
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
              (__int64)a1,
              v16);
            v16 = *(_BYTE **)(v9 + 16);
          }
          v16[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::_Lrotate(
            (__int64)a1,
            v9);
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
        v16[24] = 1;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v9);
        v16 = *(_BYTE **)v9;
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
          {
            *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::_Lrotate(
              (__int64)a1,
              (__int64)v16);
            v16 = *(_BYTE **)v9;
          }
          v16[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v9);
          break;
        }
        goto LABEL_64;
      }
    }
    v8 = v9;
    v9 = *(_QWORD *)(v9 + 8);
  }
  *(_BYTE *)(v8 + 24) = 1;
LABEL_72:
  v17 = (HKEY)*((_QWORD *)v5 + 4);
  if ( v17 )
    RegCloseKey(v17);
  std::_Deallocate(v5, 1uLL, 0x28uLL);
  v18 = a1[1];
  if ( v18 )
    a1[1] = v18 - 1;
  *a2 = v20;
  return a2;
}
