/*
 * XREFs of ?ThrottleMonitorCallBack@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180070290
 * Callers:
 *     ?ThrottleMonitorCallBackStatic@CThrottleMonitor@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180070280 (-ThrottleMonitorCallBackStatic@CThrottleMonitor@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTA.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18000EF4C (-_Tidy@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@st.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?UpdateSettings@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180070CB0 (-UpdateSettings@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180085110 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleMonitorCallBack(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  Microsoft::Diagnostics::CThrottleMonitor *v2; // rbx
  char *v3; // rdi
  char *v4; // rbp
  __int16 v5; // ax
  char *v6; // [rsp+28h] [rbp-30h] BYREF
  char v7; // [rsp+30h] [rbp-28h]

  v6 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v7 = 1;
  v2 = (Microsoft::Diagnostics::CThrottleMonitor *)((char *)this + 64);
  if ( (char *)this + 64 != (char *)this + 5296 )
  {
    v3 = (char *)this + 576;
    do
    {
      memset_0(v3 - 512, 0, 0x200uLL);
      v4 = v3;
      do
      {
        std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Tidy(v4);
        v4 += 16;
      }
      while ( v4 != v3 + 2048 );
      v3 += 2616;
    }
    while ( v3 - 512 != (char *)this + 5296 );
  }
  Microsoft::Diagnostics::CThrottleMonitor::UpdateSettings(this);
  v5 = ((unsigned __int8)*((_WORD *)this + 24) + 1) & 3;
  *((_WORD *)this + 24) = v5;
  if ( !v5 )
  {
    while ( v2 != (Microsoft::Diagnostics::CThrottleMonitor *)((char *)this + 5296) )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,LessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::clear((char *)v2 + 2568);
      v2 = (Microsoft::Diagnostics::CThrottleMonitor *)((char *)v2 + 2616);
    }
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v6);
}
