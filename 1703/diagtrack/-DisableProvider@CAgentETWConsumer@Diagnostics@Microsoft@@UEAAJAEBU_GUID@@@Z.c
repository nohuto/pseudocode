/*
 * XREFs of ?DisableProvider@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@@Z @ 0x180159F80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180038C08 (-GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180058304 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_180058304.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::DisableProvider(
        Microsoft::Diagnostics::CAgentETWConsumer *this,
        const struct _GUID *a2)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  int v8; // eax
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _Mtx_t v14; // [rsp+28h] [rbp-50h] BYREF
  char v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  _QWORD v17[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v16 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 576));
    Microsoft::Diagnostics::CETWForwarder::GetForwarderIdForProvider((__int64)v17, (__int64)a2, v4);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
      (__int64 *)this + 84,
      &v13,
      v17);
    if ( v13 == *((_QWORD *)this + 84) )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x44E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
              (const char *)0x490);
      std::wstring::_Tidy_deallocate_only((__int64)v17);
      if ( v15 )
      {
        v12 = _Mtx_unlock(v14);
        if ( v12 )
          std::_Throw_C_error(v12);
      }
      result = v11;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 64) + 40LL))(*(_QWORD *)(v13 + 64));
      v6 = v5;
      if ( v5 >= 0 )
      {
        std::wstring::_Tidy_deallocate_only((__int64)v17);
        if ( v15 )
        {
          v10 = _Mtx_unlock(v14);
          if ( v10 )
            std::_Throw_C_error(v10);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x44A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)(unsigned int)v5);
        std::wstring::_Tidy_deallocate_only((__int64)v17);
        if ( v15 )
        {
          v8 = _Mtx_unlock(v14);
          if ( v8 )
            std::_Throw_C_error(v8);
        }
        result = v6;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x453,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           v7);
  }
  return result;
}
