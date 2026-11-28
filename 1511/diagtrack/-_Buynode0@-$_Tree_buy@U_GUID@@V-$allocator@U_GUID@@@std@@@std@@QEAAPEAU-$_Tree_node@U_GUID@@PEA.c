/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@XZ @ 0x180061540
 * Callers:
 *     ??$_Buynode@AEBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@1@@Z @ 0x18006102C (--$_Buynode@AEBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@.c)
 *     ??$_Buynode@U?$pair@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@1@@Z @ 0x180064098 (--$_Buynode@U-$pair@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@.c)
 *     ??$_Buynode@AEBU_GUID@@@?$_Tree_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x18006DD8C (--$_Buynode@AEBU_GUID@@@-$_Tree_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_Tree_nod.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Tree_buy<_GUID>::_Buynode0(_QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = operator new(0x30uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = *a1;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return v2;
}
