/*
 * XREFs of ?ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTrigger@23@@Z @ 0x1800B908C
 * Callers:
 *     ?ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTrigger@23@@Z @ 0x1800FE0F0 (-ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTrigger@23@@Z.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180004470 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$s.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CScenarioManager::ContainsETWForwarder(
        Microsoft::Diagnostics::CScenarioManager *this,
        const struct Microsoft::Diagnostics::CETWTrigger *a2)
{
  unsigned int v4; // eax
  __int64 v5; // rbx
  char *v7; // [rsp+20h] [rbp-58h] BYREF
  char v8; // [rsp+28h] [rbp-50h]
  __int64 v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11[4]; // [rsp+40h] [rbp-38h] BYREF

  v9 = -2LL;
  v7 = (char *)this + 136;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CScenarioManager *)((char *)this + 136));
  std::_Check_C_return(v4);
  v8 = 1;
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::CETWTrigger *, __int64 *))(*(_QWORD *)a2 + 160LL))(
    a2,
    v11);
  v5 = *((_QWORD *)this + 27);
  LOBYTE(v5) = *std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
                  (__int64 *)this + 27,
                  &v10,
                  v11) != v5;
  std::wstring::_Tidy(v11, 1, 0LL);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return v5;
}
