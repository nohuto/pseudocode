/*
 * XREFs of ?ShouldProviderBeDisallowed@CAgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x18015BECC
 * Callers:
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180058304 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_180058304.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x1800E4DD4 (-GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrig.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CAgentETWConsumer::ShouldProviderBeDisallowed(
        Microsoft::Diagnostics::CAgentETWConsumer *this,
        const struct Microsoft::Diagnostics::CETWTriggerInst *a2)
{
  char v4; // bp
  bool v5; // di
  __int64 v6; // rax
  __int64 v7; // rbx
  bool v8; // al
  int v9; // eax
  _Mtx_t v11; // [rsp+30h] [rbp-78h] BYREF
  char v12; // [rsp+38h] [rbp-70h]
  __int64 v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+48h] [rbp-60h] BYREF
  double v15[3]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v16[4]; // [rsp+68h] [rbp-40h] BYREF

  v13 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 584));
  v4 = 1;
  Microsoft::Diagnostics::CAgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)v15, a2, 1, 1);
  v5 = v15[0] + *((double *)this + 89) > 100.0;
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)a2 + 176LL))(a2);
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 48LL))(v6, v16);
  v7 = *((_QWORD *)this + 85);
  v8 = *std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
          (__int64 *)this + 85,
          &v14,
          v16) != v7;
  if ( v5 || v8 )
    v4 = 0;
  std::wstring::_Tidy_deallocate_only((__int64)v16);
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  return v4;
}
