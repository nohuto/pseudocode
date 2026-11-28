/*
 * XREFs of ?GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18010BE78
 * Callers:
 *     ?DisableProvider@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@@Z @ 0x1801551E0 (-DisableProvider@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180038C08 (-GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180056990 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180058304 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_180058304.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetEtwForwarderByGuid(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  _Mtx_t v10; // [rsp+20h] [rbp-68h] BYREF
  char v11; // [rsp+28h] [rbp-60h]
  int v12; // [rsp+30h] [rbp-58h]
  __int64 v13[2]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+48h] [rbp-40h] BYREF

  v13[1] = -2LL;
  v12 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 152));
  Microsoft::Diagnostics::CETWForwarder::GetForwarderIdForProvider((__int64)v14, a3, v6);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
    (__int64 *)(a1 + 232),
    v13,
    v14);
  if ( v13[0] == *(_QWORD *)(a1 + 232) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    std::wstring::_Tidy_deallocate_only((__int64)v14);
    if ( v11 )
    {
      v8 = _Mtx_unlock(v10);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
  }
  else
  {
    std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
      a2,
      (__int64 *)(v13[0] + 64));
    std::wstring::_Tidy_deallocate_only((__int64)v14);
    if ( v11 )
    {
      v7 = _Mtx_unlock(v10);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
  return a2;
}
