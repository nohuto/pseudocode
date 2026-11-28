/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800C9CF0
 * Callers:
 *     ?RemoveScenarioId@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800C9BC0 (-RemoveScenarioId@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x180002174 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180010A88 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180070B74 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180089C88 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // r11
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // rax
  char v16; // cl
  _BYTE *v17; // rdx
  __int64 v18; // rax
  __int64 v20; // [rsp+40h] [rbp+18h]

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
  v20 = i;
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
        v12 = *(_QWORD *)v9;
        v11 = v9;
        while ( !*(_BYTE *)(v12 + 25) )
        {
          v11 = v12;
          v12 = *(_QWORD *)v12;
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
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Max(v9);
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
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_72;
  while ( v9 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v9 + 24) == 1 )
  {
    v17 = *(_BYTE **)v10;
    if ( v9 == *(_QWORD *)v10 )
    {
      v17 = *(_BYTE **)(v10 + 16);
      if ( !v17[24] )
      {
        v17[24] = 1;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>,0>>::_Lrotate(
          (__int64)a1,
          v10);
        v17 = *(_BYTE **)(v10 + 16);
      }
      if ( !v17[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
            v17[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Rrotate(
              (__int64)a1,
              v17);
            v17 = *(_BYTE **)(v10 + 16);
          }
          v17[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>,0>>::_Lrotate(
            (__int64)a1,
            v10);
          break;
        }
LABEL_64:
        v17[24] = 0;
      }
    }
    else
    {
      if ( !v17[24] )
      {
        v17[24] = 1;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v10);
        v17 = *(_BYTE **)v10;
      }
      if ( !v17[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == 1 )
          {
            *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
            v17[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>,0>>::_Lrotate(
              (__int64)a1,
              (__int64)v17);
            v17 = *(_BYTE **)v10;
          }
          v17[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Rrotate(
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
  *(_BYTE *)(v9 + 24) = 1;
LABEL_72:
  operator delete(v6);
  v18 = a1[1];
  if ( v18 )
    a1[1] = v18 - 1;
  *a2 = v20;
  return a2;
}
