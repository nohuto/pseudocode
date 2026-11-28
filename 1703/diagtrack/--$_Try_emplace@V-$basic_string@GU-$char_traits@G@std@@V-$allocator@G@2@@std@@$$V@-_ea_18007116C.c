/*
 * XREFs of ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18007116C
 * Callers:
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x1800384B8 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180046630 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800583BC (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 */

__int64 __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>>::_Try_emplace<std::wstring,>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r11
  __int64 v7; // rsi
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = *a1;
  v8 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v8 + 25) )
  {
    if ( (int)std::wstring::compare((_QWORD *)(v8 + 32), a3) < 0 )
    {
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      v7 = v8;
      v8 = *(_QWORD *)v8;
    }
  }
  if ( v7 == v3 || (int)std::wstring::compare(a3, (_QWORD *)(v7 + 32)) < 0 )
  {
    v11 = a3;
    v9 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::wstring &&>,std::tuple<>>(
           a1,
           a2,
           &v11);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>>>,0>>::_Insert_hint<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>> &,std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>>,void *> *>(
      a1,
      (__int64 *)&v11,
      v7,
      (__int64)(v9 + 4),
      (__int64)v9);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
