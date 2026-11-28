/*
 * XREFs of ??1CEventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F35A8
 * Callers:
 *     ??_GCEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F6C (--_GCEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800F372C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800F372C.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800F3B0C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800F3B0C.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CEventMonitorManager::~CEventMonitorManager(
        Microsoft::Diagnostics::CEventMonitorManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::CEventMonitorManager *v17; // [rsp+40h] [rbp+8h] BYREF

  v17 = this;
  EventUnregister(qword_18024A130);
  qword_18024A130 = 0LL;
  dword_18024A110 = 0;
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 1280));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 1056),
    v2,
    v3,
    v4);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 832),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 608),
    v8,
    v9,
    v10);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 384),
    v11,
    v12,
    v13);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (volatile signed __int32 **)this + 8,
    v14,
    v15,
    v16);
  std::wstring::_Tidy_deallocate_only((__int64)this + 32);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>>>,0>>::erase(
    (char *)this + 16,
    &v17,
    **((_QWORD **)this + 2),
    *((_QWORD *)this + 2));
  std::_Deallocate(*((char **)this + 2), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CEventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CEventMonitor>>>,0>>::erase(
    this,
    &v17,
    **(_QWORD **)this,
    *(_QWORD *)this);
  std::_Deallocate(*(char **)this, 1uLL, 0x50uLL);
}
