/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@@Z @ 0x180060CEC
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180064224 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@st_ea_180064224.c)
 * Callees:
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180010A88 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x1800261A0 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180089C88 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::erase(
        _QWORD *a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // r11
  __int64 *i; // rdx
  __int64 *j; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  void **v11; // rax
  char v12; // cl
  _BYTE *v13; // rdx
  __int64 v14; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // [rsp+40h] [rbp+18h]

  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = a3 + 2;
  v6 = a3;
  i = (__int64 *)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      i = j;
  }
  v20 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *v5;
  }
  else if ( *(_BYTE *)(*v5 + 25) )
  {
    v9 = *v6;
  }
  else
  {
    v9 = i[2];
    if ( i != v6 )
    {
      *(_QWORD *)(*v6 + 8) = i;
      *i = *v6;
      if ( i == (__int64 *)*v5 )
      {
        v10 = (__int64)i;
      }
      else
      {
        v10 = i[1];
        if ( !*(_BYTE *)(v9 + 25) )
          *(_QWORD *)(v9 + 8) = v10;
        *(_QWORD *)v10 = v9;
        i[2] = *v5;
        *(_QWORD *)(*v5 + 8) = i;
      }
      if ( *(__int64 **)(*a1 + 8LL) == v6 )
      {
        *(_QWORD *)(*a1 + 8LL) = i;
      }
      else
      {
        v11 = (void **)v6[1];
        if ( *v11 == v6 )
          *v11 = i;
        else
          v11[2] = i;
      }
      i[1] = v6[1];
      v12 = *((_BYTE *)i + 24);
      *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
      *((_BYTE *)v6 + 24) = v12;
      goto LABEL_17;
    }
  }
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
      v17 = v10;
    }
    else
    {
      v18 = *(_QWORD *)v9;
      v17 = v9;
      while ( !*(_BYTE *)(v18 + 25) )
      {
        v17 = v18;
        v18 = *(_QWORD *)v18;
      }
    }
    *(_QWORD *)*a1 = v17;
  }
  if ( *(__int64 **)(*a1 + 16LL) == v6 )
  {
    if ( *(_BYTE *)(v9 + 25) )
    {
      v16 = v10;
    }
    else
    {
      v19 = *(_QWORD *)(v9 + 16);
      v16 = v9;
      while ( !*(_BYTE *)(v19 + 25) )
      {
        v16 = v19;
        v19 = *(_QWORD *)(v19 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v16;
  }
LABEL_17:
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_32;
  while ( v9 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v9 + 24) == 1 )
  {
    v13 = *(_BYTE **)v10;
    if ( v9 == *(_QWORD *)v10 )
    {
      v13 = *(_BYTE **)(v10 + 16);
      if ( !v13[24] )
      {
        v13[24] = 1;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Lrotate(
          (__int64)a1,
          v10);
        v13 = *(_BYTE **)(v10 + 16);
      }
      if ( !v13[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v13 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v13 + 24LL) = 1;
            v13[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Rrotate(
              (__int64)a1,
              v13);
            v13 = *(_BYTE **)(v10 + 16);
          }
          v13[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Lrotate(
            (__int64)a1,
            v10);
          break;
        }
LABEL_26:
        v13[24] = 0;
      }
    }
    else
    {
      if ( !v13[24] )
      {
        v13[24] = 1;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v10);
        v13 = *(_BYTE **)v10;
      }
      if ( !v13[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v13 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v13 + 24LL) == 1 )
          {
            *(_BYTE *)(*((_QWORD *)v13 + 2) + 24LL) = 1;
            v13[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Lrotate(
              (__int64)a1,
              (__int64)v13);
            v13 = *(_BYTE **)v10;
          }
          v13[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v13 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v10);
          break;
        }
        goto LABEL_26;
      }
    }
    v9 = v10;
    v10 = *(_QWORD *)(v10 + 8);
  }
  *(_BYTE *)(v9 + 24) = 1;
LABEL_32:
  operator delete(v6);
  v14 = a1[1];
  if ( v14 )
    a1[1] = v14 - 1;
  *a2 = v20;
  return a2;
}
