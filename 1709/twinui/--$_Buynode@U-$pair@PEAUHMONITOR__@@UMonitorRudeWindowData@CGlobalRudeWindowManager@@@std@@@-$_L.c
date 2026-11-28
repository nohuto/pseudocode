/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_List_buy@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x1800DFF28
 * Callers:
 *     ??$insert@U?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x1800DFE30 (--$insert@U-$pair@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@-$_Has.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800995B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@.c)
 */

std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *__fastcall std::_List_buy<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::_Buynode<std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
        std::_List_buy<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> *this,
        std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *_Next,
        std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *_Prev,
        std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *_V0)
{
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
             this,
             _Next,
             _Prev);
  try
  {
    if ( result != (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)-16LL )
    {
      result->_Myval.first = _V0->first;
      *(_OWORD *)&result->_Myval.second.topWindow = *(_OWORD *)&_V0->second.topWindow;
      *(_QWORD *)&result->_Myval.second.rudeness = *(_QWORD *)&_V0->second.rudeness;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
