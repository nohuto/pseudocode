/*
 * XREFs of ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x1800C9434
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x1800C9434 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4Sc.c)
 *     ??0?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@1@@Z @ 0x1800C9728 (--0-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@U.c)
 * Callees:
 *     ??$_Buynode@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@1@@Z @ 0x1800C93B8 (--$_Buynode@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@.c)
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x1800C9434 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4Sc.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-28h]
  void *v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  v5 = (_QWORD *)*a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v6 = std::_Tree_buy<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::_Buynode<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>> &>(
           a1,
           a2 + 28);
    v6[1] = a3;
    *((_BYTE *)v6 + 24) = *(_BYTE *)(a2 + 24);
    if ( *((_BYTE *)v5 + 25) )
      v5 = v6;
    try
    {
      LOBYTE(v7) = a4;
      *v6 = std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
              a1,
              *(_QWORD *)a2,
              v6,
              v7,
              v5,
              -2LL);
      LOBYTE(v8) = a4;
      v6[2] = std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                a1,
                *(_QWORD *)(a2 + 16),
                v6,
                v8,
                v10,
                v12);
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
        (__int64)a1,
        v11);
      throw;
    }
  }
  return v5;
}
