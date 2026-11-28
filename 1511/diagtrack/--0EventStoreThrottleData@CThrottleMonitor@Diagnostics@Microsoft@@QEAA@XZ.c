/*
 * XREFs of ??0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800808E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x180010508 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioTyp.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??$_Construct@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXPEBE0@Z @ 0x180080A08 (--$_Construct@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXPEBE0@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x18008B374 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData *__fastcall Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData(
        Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData *this)
{
  __int128 v3; // [rsp+38h] [rbp-20h] BYREF
  __int64 v4; // [rsp+48h] [rbp-10h]

  `eh vector constructor iterator'(
    (char *)this + 512,
    0x10uLL,
    128,
    (void (*)(void *))std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>,
    (void (*)(void *))std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>);
  *((_DWORD *)this + 640) = 4000;
  *((_DWORD *)this + 641) = 100;
  *((_QWORD *)this + 321) = 0LL;
  *((_QWORD *)this + 322) = 0LL;
  *((_QWORD *)this + 321) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  *((_QWORD *)this + 323) = 0LL;
  *((_QWORD *)this + 324) = 0LL;
  *((_QWORD *)this + 325) = 0LL;
  *((_WORD *)this + 1304) = 1;
  memset_0(this, 0, 0x200uLL);
  v3 = 0LL;
  v4 = 0LL;
  std::vector<double>::_Construct<unsigned char const *>(
    &v3,
    &Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::k_defaultThresholds,
    &unk_180112A67);
  if ( (__int128 *)((char *)this + 2584) != &v3 )
  {
    std::vector<unsigned char>::_Tidy((__int64)this + 2584);
    *(_OWORD *)((char *)this + 2584) = v3;
    *((_QWORD *)this + 325) = v4;
    v3 = 0LL;
    v4 = 0LL;
  }
  std::vector<unsigned char>::_Tidy((__int64)&v3);
  return this;
}
