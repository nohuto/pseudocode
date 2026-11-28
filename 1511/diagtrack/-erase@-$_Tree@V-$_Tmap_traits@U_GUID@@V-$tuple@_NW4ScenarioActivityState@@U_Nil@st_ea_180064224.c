/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180064224
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800643D0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@st_ea_1800643D0.c)
 *     ??1ScenarioStorageState@@QEAA@XZ @ 0x18007AF74 (--1ScenarioStorageState@@QEAA@XZ.c)
 *     ??1?$map@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1800C0168 (--1-$map@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessG.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@@Z @ 0x180060CEC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U2.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x180078860 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::erase(
        __int64 ****a1,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 ***v6; // rdx
  __int64 *v7; // rax
  __int64 *i; // rcx
  __int64 *j; // rdx
  __int64 ***v11; // rax
  __int64 *v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 **v13; // [rsp+40h] [rbp+18h]
  __int64 **v14; // [rsp+48h] [rbp+20h]

  v14 = a4;
  v13 = a3;
  v6 = (__int64)*a1;
  if ( a3 == **a1 && a4 == (__int64 **)v6 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
      a1,
      *(_QWORD *)(v6 + 8));
    (*a1)[1] = (__int64 **)*a1;
    **a1 = (__int64 **)*a1;
    (*a1)[2] = (__int64 **)*a1;
    v11 = *a1;
    a1[1] = 0LL;
    *a2 = *v11;
  }
  else
  {
    while ( a3 != a4 )
    {
      v7 = (__int64 *)a3;
      if ( !*((_BYTE *)a3 + 25) )
      {
        i = a3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          {
            a3 = (__int64 **)i;
            v13 = (__int64 **)i;
          }
        }
        else
        {
          for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = j;
        }
        v13 = (__int64 **)i;
      }
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::erase(
        a1,
        &v12,
        v7);
      a4 = v14;
      a3 = v13;
    }
    *a2 = a3;
  }
  return a2;
}
