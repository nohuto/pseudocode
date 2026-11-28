/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800B86D4
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180089C88 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z @ 0x1800C39D4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z @ 0x1800D5E0C (-_Lrotate@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::erase(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rax
  char v16; // cl
  char v17; // r11
  std::_Ref_count_base *v18; // rcx
  __int64 v19; // rax
  __int64 v21; // [rsp+40h] [rbp+18h]

  if ( *(_BYTE *)(a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = a3 + 16;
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
  v21 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *(_QWORD *)v5;
LABEL_17:
    v10 = v6[1];
    if ( !*(_BYTE *)(v9 + 25) )
      *(_QWORD *)(v9 + 8) = v10;
    if ( *(__int64 **)(*a1 + 8) == v6 )
    {
      *(_QWORD *)(*a1 + 8) = v9;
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
    i = *a1;
    if ( *(__int64 **)(*a1 + 16) == v6 )
    {
      if ( *(_BYTE *)(v9 + 25) )
      {
        v13 = v10;
      }
      else
      {
        v14 = *(_QWORD *)(v9 + 16);
        v13 = v9;
        while ( !*(_BYTE *)(v14 + 25) )
        {
          v13 = v14;
          v14 = *(_QWORD *)(v14 + 16);
        }
      }
      *(_QWORD *)(i + 16) = v13;
    }
    goto LABEL_49;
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
  if ( *(__int64 **)(*a1 + 8) == v6 )
  {
    *(_QWORD *)(*a1 + 8) = i;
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
LABEL_49:
  v17 = 1;
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_74;
  while ( v9 != *(_QWORD *)(*a1 + 8) && *(_BYTE *)(v9 + 24) == v17 )
  {
    i = *(_QWORD *)v10;
    if ( v9 == *(_QWORD *)v10 )
    {
      i = *(_QWORD *)(v10 + 16);
      if ( !*(_BYTE *)(i + 24) )
      {
        *(_BYTE *)(i + 24) = v17;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Lrotate(
          a1,
          v10);
        i = *(_QWORD *)(v10 + 16);
      }
      if ( !*(_BYTE *)(i + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)i + 24LL) != v17 || *(_BYTE *)(*(_QWORD *)(i + 16) + 24LL) != v17 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(i + 16) + 24LL) == v17 )
          {
            *(_BYTE *)(*(_QWORD *)i + 24LL) = v17;
            *(_BYTE *)(i + 24) = 0;
            std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Rrotate(
              a1,
              i);
            i = *(_QWORD *)(v10 + 16);
          }
          *(_BYTE *)(i + 24) = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = v17;
          *(_BYTE *)(*(_QWORD *)(i + 16) + 24LL) = v17;
          std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Lrotate(
            a1,
            v10);
          break;
        }
LABEL_66:
        *(_BYTE *)(i + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(i + 24) )
      {
        *(_BYTE *)(i + 24) = v17;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Rrotate(
          a1,
          v10);
        i = *(_QWORD *)v10;
      }
      if ( !*(_BYTE *)(i + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(i + 16) + 24LL) != v17 || *(_BYTE *)(*(_QWORD *)i + 24LL) != v17 )
        {
          if ( *(_BYTE *)(*(_QWORD *)i + 24LL) == v17 )
          {
            *(_BYTE *)(*(_QWORD *)(i + 16) + 24LL) = v17;
            *(_BYTE *)(i + 24) = 0;
            std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Lrotate(
              a1,
              i);
            i = *(_QWORD *)v10;
          }
          *(_BYTE *)(i + 24) = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = v17;
          *(_BYTE *)(*(_QWORD *)i + 24LL) = v17;
          std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Rrotate(
            a1,
            v10);
          break;
        }
        goto LABEL_66;
      }
    }
    v9 = v10;
    v10 = *(_QWORD *)(v10 + 8);
  }
  *(_BYTE *)(v9 + 24) = v17;
LABEL_74:
  v18 = (std::_Ref_count_base *)v6[7];
  if ( v18 )
    std::_Ref_count_base::_Decref(v18, i);
  operator delete(v6);
  v19 = a1[1];
  if ( v19 )
    a1[1] = v19 - 1;
  *a2 = v21;
  return a2;
}
