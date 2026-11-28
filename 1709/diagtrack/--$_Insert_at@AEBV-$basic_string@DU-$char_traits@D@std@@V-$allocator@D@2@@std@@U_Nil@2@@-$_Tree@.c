/*
 * XREFs of ??$_Insert_at@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Nil@1@@Z @ 0x180160B7C
 * Callers:
 *     ??$_Insert_nohint@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Nil@1@@Z @ 0x180162AB8 (--$_Insert_nohint@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U_Nil@2@@-$_T.c)
 * Callees:
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800CE134 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V-.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@@Z @ 0x18013FD3C (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??$_Buynode@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18015FC38 (--$_Buynode@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree_comp_alloc.c)
 */

char **__fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Nil>(
        _QWORD *a1,
        char **a2,
        char a3,
        char **a4)
{
  char *v8; // rax
  char *v9; // r10
  char v10; // r11
  __int64 v11; // rax
  char *v12; // r9
  __int64 v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char **result; // rax

  if ( a1[1] >= 0x3FFFFFFFFFFFFFEuLL )
    std::_Xlength_error("map/set<T> too long");
  v8 = std::_Tree_comp_alloc<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Buynode<std::string const &>(a1);
  ++a1[1];
  v9 = v8;
  v10 = 0;
  *((_QWORD *)v8 + 1) = a4;
  if ( a4 == (char **)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v8;
    *(_QWORD *)*a1 = v8;
    *(_QWORD *)(*a1 + 16LL) = v8;
  }
  else if ( a3 )
  {
    *a4 = v8;
    if ( a4 == *(char ***)*a1 )
      *(_QWORD *)*a1 = v8;
  }
  else
  {
    a4[2] = v8;
    if ( a4 == *(char ***)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = v8;
  }
  v11 = *((_QWORD *)v8 + 1);
  v12 = v9;
  while ( *(_BYTE *)(v11 + 24) == v10 )
  {
    v13 = *((_QWORD *)v12 + 1);
    v14 = *(__int64 **)(v13 + 8);
    v15 = *v14;
    if ( v13 == *v14 )
    {
      v15 = v14[2];
      if ( *(_BYTE *)(v15 + 24) == v10 )
        goto LABEL_17;
      if ( v12 == *(char **)(v13 + 16) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
          (__int64)a1,
          *((_QWORD *)v12 + 1));
      *(_BYTE *)(*((_QWORD *)v12 + 1) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 24LL) = v10;
      std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*((_QWORD *)v12 + 1) + 8LL));
    }
    else
    {
      if ( *(_BYTE *)(v15 + 24) == v10 )
      {
LABEL_17:
        *(_BYTE *)(v13 + 24) = 1;
        *(_BYTE *)(v15 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 24LL) = v10;
        v12 = *(char **)(*((_QWORD *)v12 + 1) + 8LL);
        goto LABEL_21;
      }
      if ( v12 == *(char **)v13 )
        std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Rrotate(
          (__int64)a1,
          *((_QWORD **)v12 + 1));
      *(_BYTE *)(*((_QWORD *)v12 + 1) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 24LL) = v10;
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Lrotate(
        (__int64)a1,
        *(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL));
    }
LABEL_21:
    v11 = *((_QWORD *)v12 + 1);
  }
  v16 = *(_QWORD *)(*a1 + 8LL);
  result = a2;
  *a2 = v9;
  *(_BYTE *)(v16 + 24) = 1;
  return result;
}
