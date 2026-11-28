/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x18006D668
 * Callers:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18006D5EC (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800CE134 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180120B1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@@Z @ 0x18013FD3C (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

__int64 **__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
        _QWORD *a1,
        __int64 **a2,
        char *a3)
{
  __int64 v5; // r8
  char *v6; // r11
  __int64 *v7; // rbx
  __int64 **v8; // r10
  __int64 *v9; // r9
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // rcx
  char **v14; // rax
  char v15; // cl
  __int64 *v16; // rbp
  __int64 *v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 **result; // rax
  char *v22; // [rsp+60h] [rbp+18h] BYREF

  v22 = a3;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v22);
  v7 = (__int64 *)v22;
  if ( *(_BYTE *)(*(_QWORD *)v6 + 25LL) )
  {
    v8 = (__int64 **)*((_QWORD *)v6 + 2);
LABEL_6:
    v9 = (__int64 *)*((_QWORD *)v6 + 1);
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    if ( *(char **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( (char *)*v9 == v6 )
    {
      *v9 = (__int64)v8;
    }
    else
    {
      v9[2] = (__int64)v8;
    }
    if ( *(char **)*a1 == v6 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v10 = v9;
      }
      else
      {
        v11 = *v8;
        v10 = (__int64 *)v8;
        while ( !*((_BYTE *)v11 + 25) )
        {
          v10 = v11;
          v11 = (__int64 *)*v11;
        }
      }
      *(_QWORD *)*a1 = v10;
    }
    if ( *(char **)(*a1 + 16LL) == v6 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v12 = v9;
      }
      else
      {
        v13 = v8[2];
        v12 = (__int64 *)v8;
        while ( !*((_BYTE *)v13 + 25) )
        {
          v12 = v13;
          v13 = (__int64 *)v13[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_38;
  }
  if ( *(_BYTE *)(*((_QWORD *)v6 + 2) + 25LL) )
  {
    v8 = *(__int64 ***)v6;
    goto LABEL_6;
  }
  v8 = (__int64 **)*((_QWORD *)v22 + 2);
  if ( v22 == v6 )
    goto LABEL_6;
  *(_QWORD *)(*(_QWORD *)v6 + 8LL) = v22;
  *v7 = *(_QWORD *)v6;
  if ( v7 == *((__int64 **)v6 + 2) )
  {
    v9 = v7;
  }
  else
  {
    v9 = (__int64 *)v7[1];
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    *v9 = (__int64)v8;
    v7[2] = *((_QWORD *)v6 + 2);
    *(_QWORD *)(*((_QWORD *)v6 + 2) + 8LL) = v7;
  }
  if ( *(char **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = v7;
  }
  else
  {
    v14 = (char **)*((_QWORD *)v6 + 1);
    if ( *v14 == v6 )
      *v14 = (char *)v7;
    else
      v14[2] = (char *)v7;
  }
  v7[1] = *((_QWORD *)v6 + 1);
  v15 = *((_BYTE *)v7 + 24);
  *((_BYTE *)v7 + 24) = v6[24];
  v6[24] = v15;
LABEL_38:
  if ( v6[24] == 1 )
  {
    if ( v8 != *(__int64 ***)(*a1 + 8LL) )
    {
      do
      {
        v16 = v9;
        v17 = v9;
        if ( *((_BYTE *)v8 + 24) != 1 )
          break;
        v18 = *v9;
        if ( v8 == (__int64 **)*v9 )
        {
          v18 = v9[2];
          if ( !*(_BYTE *)(v18 + 24) )
          {
            *(_BYTE *)(v18 + 24) = 1;
            *((_BYTE *)v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
              a1,
              v9);
            v18 = v9[2];
          }
          if ( *(_BYTE *)(v18 + 25) )
            goto LABEL_56;
          if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v18 + 24LL) = 1;
              *(_BYTE *)(v18 + 24) = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
                a1,
                v18,
                v5,
                v9);
              v18 = v9[2];
            }
            *(_BYTE *)(v18 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
              a1,
              v9);
            break;
          }
        }
        else
        {
          if ( !*(_BYTE *)(v18 + 24) )
          {
            *(_BYTE *)(v18 + 24) = 1;
            *((_BYTE *)v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
              a1,
              v9,
              v5,
              v9);
            v18 = *v9;
          }
          if ( *(_BYTE *)(v18 + 25) )
            goto LABEL_56;
          v19 = *(_QWORD *)(v18 + 16);
          if ( *(_BYTE *)(v19 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) == 1 )
            {
              *(_BYTE *)(v19 + 24) = 1;
              *(_BYTE *)(v18 + 24) = 0;
              std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
                a1,
                v18);
              v18 = *v9;
            }
            *(_BYTE *)(v18 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v18 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
              a1,
              v9,
              v5,
              v9);
            break;
          }
        }
        *(_BYTE *)(v18 + 24) = 0;
LABEL_56:
        v8 = (__int64 **)v17;
        v9 = (__int64 *)v9[1];
      }
      while ( v16 != *(__int64 **)(*a1 + 8LL) );
    }
    *((_BYTE *)v8 + 24) = 1;
  }
  std::_Deallocate(v6, 1uLL, 0x30uLL);
  v20 = a1[1];
  if ( v20 )
    a1[1] = v20 - 1;
  result = a2;
  *a2 = v7;
  return result;
}
