/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@Z @ 0x18006B6BC
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18003DD00 (-erase@-$_Tree@V-$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$alloca.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@0@Z @ 0x18006B610 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800CE134 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V-.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@@Z @ 0x18013FD3C (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::erase(
        _QWORD *a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 *v3; // rbx
  char *v6; // r11
  __int64 *v7; // rax
  __int64 *i; // rax
  __int64 **v9; // r10
  __int64 *v10; // r9
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 **v15; // rax
  char v16; // cl
  __int64 *v17; // rbp
  __int64 *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 **result; // rax

  v3 = a3;
  v6 = (char *)a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v7 = (__int64 *)a3[2];
    if ( *((_BYTE *)v7 + 25) )
    {
      for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v3 = i;
      v3 = i;
    }
    else
    {
      do
      {
        v3 = v7;
        v7 = (__int64 *)*v7;
      }
      while ( !*((_BYTE *)v7 + 25) );
    }
  }
  if ( *(_BYTE *)(*a3 + 25) )
  {
    v9 = (__int64 **)a3[2];
LABEL_15:
    v10 = (__int64 *)a3[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    if ( *(__int64 **)(*a1 + 8LL) == a3 )
    {
      *(_QWORD *)(*a1 + 8LL) = v9;
    }
    else if ( (__int64 *)*v10 == a3 )
    {
      *v10 = (__int64)v9;
    }
    else
    {
      v10[2] = (__int64)v9;
    }
    if ( *(__int64 **)*a1 == a3 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v11 = v10;
      }
      else
      {
        v12 = *v9;
        v11 = (__int64 *)v9;
        while ( !*((_BYTE *)v12 + 25) )
        {
          v11 = v12;
          v12 = (__int64 *)*v12;
        }
      }
      *(_QWORD *)*a1 = v11;
    }
    if ( *(__int64 **)(*a1 + 16LL) == a3 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v13 = v10;
      }
      else
      {
        v14 = v9[2];
        v13 = (__int64 *)v9;
        while ( !*((_BYTE *)v14 + 25) )
        {
          v13 = v14;
          v14 = (__int64 *)v14[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v13;
    }
    goto LABEL_47;
  }
  if ( *(_BYTE *)(a3[2] + 25) )
  {
    v9 = (__int64 **)*a3;
    goto LABEL_15;
  }
  v9 = (__int64 **)v3[2];
  if ( v3 == a3 )
    goto LABEL_15;
  *(_QWORD *)(*a3 + 8) = v3;
  *v3 = *a3;
  if ( v3 == (__int64 *)a3[2] )
  {
    v10 = v3;
  }
  else
  {
    v10 = (__int64 *)v3[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    *v10 = (__int64)v9;
    v3[2] = a3[2];
    *(_QWORD *)(a3[2] + 8) = v3;
  }
  if ( *(__int64 **)(*a1 + 8LL) == a3 )
  {
    *(_QWORD *)(*a1 + 8LL) = v3;
  }
  else
  {
    v15 = (__int64 **)a3[1];
    if ( *v15 == a3 )
      *v15 = v3;
    else
      v15[2] = v3;
  }
  v3[1] = a3[1];
  v16 = *((_BYTE *)v3 + 24);
  *((_BYTE *)v3 + 24) = *((_BYTE *)a3 + 24);
  *((_BYTE *)a3 + 24) = v16;
LABEL_47:
  if ( *((_BYTE *)a3 + 24) == 1 )
  {
    if ( v9 != *(__int64 ***)(*a1 + 8LL) )
    {
      do
      {
        v17 = v10;
        v18 = v10;
        if ( *((_BYTE *)v9 + 24) != 1 )
          break;
        v19 = *v10;
        if ( v9 == (__int64 **)*v10 )
        {
          v19 = v10[2];
          if ( !*(_BYTE *)(v19 + 24) )
          {
            *(_BYTE *)(v19 + 24) = 1;
            *((_BYTE *)v10 + 24) = 0;
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
              a1,
              v10);
            v19 = v10[2];
          }
          if ( *(_BYTE *)(v19 + 25) )
            goto LABEL_65;
          if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v19 + 24LL) = 1;
              *(_BYTE *)(v19 + 24) = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
                a1,
                v19,
                a3,
                v10);
              v19 = v10[2];
            }
            *(_BYTE *)(v19 + 24) = *((_BYTE *)v10 + 24);
            *((_BYTE *)v10 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
              a1,
              v10);
            break;
          }
        }
        else
        {
          if ( !*(_BYTE *)(v19 + 24) )
          {
            *(_BYTE *)(v19 + 24) = 1;
            *((_BYTE *)v10 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
              a1,
              v10,
              a3,
              v10);
            v19 = *v10;
          }
          if ( *(_BYTE *)(v19 + 25) )
            goto LABEL_65;
          v20 = *(_QWORD *)(v19 + 16);
          if ( *(_BYTE *)(v20 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v19 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) == 1 )
            {
              *(_BYTE *)(v20 + 24) = 1;
              *(_BYTE *)(v19 + 24) = 0;
              std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
                a1,
                v19);
              v19 = *v10;
            }
            *(_BYTE *)(v19 + 24) = *((_BYTE *)v10 + 24);
            *((_BYTE *)v10 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v19 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
              a1,
              v10,
              a3,
              v10);
            break;
          }
        }
        *(_BYTE *)(v19 + 24) = 0;
LABEL_65:
        v9 = (__int64 **)v18;
        v10 = (__int64 *)v10[1];
      }
      while ( v17 != *(__int64 **)(*a1 + 8LL) );
    }
    *((_BYTE *)v9 + 24) = 1;
  }
  std::_Deallocate(v6, 1uLL, 0x30uLL);
  v21 = a1[1];
  if ( v21 )
    a1[1] = v21 - 1;
  result = a2;
  *a2 = v3;
  return result;
}
