/*
 * XREFs of ?GetForwarderAnyKeyword@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTriggerInst@23@AEA_K@Z @ 0x18003A714
 * Callers:
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z @ 0x18004292C (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180058304 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_180058304.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioManager::GetForwarderAnyKeyword(
        Microsoft::Diagnostics::CScenarioManager *this,
        const struct Microsoft::Diagnostics::CETWTriggerInst *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rax
  char v7; // bl
  int v8; // eax
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  _Mtx_t v12; // [rsp+28h] [rbp-60h] BYREF
  char v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  _BYTE v15[32]; // [rsp+40h] [rbp-48h] BYREF

  v14 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::CScenarioManager *)((char *)this + 152));
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)a2 + 176LL))(a2);
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 48LL))(v6, v15);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
    (char *)this + 232,
    &v11,
    v15);
  if ( v11 == *((_QWORD *)this + 29) || (v10 = *(_QWORD *)(v11 + 64), *(_BYTE *)(v10 + 161)) )
  {
    v7 = 0;
  }
  else
  {
    *a3 = *(_QWORD *)(v10 + 80);
    v7 = 1;
  }
  std::wstring::_Tidy_deallocate_only(v15);
  if ( v13 )
  {
    v8 = _Mtx_unlock(v12);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return v7;
}
