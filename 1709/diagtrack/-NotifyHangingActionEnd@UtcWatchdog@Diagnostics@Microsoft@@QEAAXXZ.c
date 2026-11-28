/*
 * XREFs of ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180096B54
 * Callers:
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053330 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800212BC (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ??D?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBKK@1@XZ @ 0x180021440 (--D-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@std@@QEB.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@XZ @ 0x180025260 (-end@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@@@std.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1800260F0 (-erase@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2_ea_1800260F0.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x180026E70 (-find@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@@@st.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800309C0 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionEnd(Microsoft::Diagnostics::UtcWatchdog *this)
{
  Microsoft::Diagnostics::AppIdMetadata *v2; // rax
  const char *v3; // r9
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD CurrentThreadId; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  char v9; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 184) )
  {
    CurrentThreadId = GetCurrentThreadId();
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
      (__int64)&v4,
      (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 600));
    std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::find(
      (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 768),
      &v8,
      (__int64)&CurrentThreadId);
    v2 = std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::end(
           (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 768),
           (Microsoft::Diagnostics::AppIdMetadata *)&v9);
    if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
            &v8,
            v2) )
    {
      if ( !*(_DWORD *)(std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator*(&v8)
                      + 4) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          418LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
          v3);
        __debugbreak();
      }
      std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::erase(
        (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 768),
        (__int64)&CurrentThreadId);
    }
    if ( v5 )
      std::timed_mutex::unlock((char *)v4);
  }
}
