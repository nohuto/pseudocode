/*
 * XREFs of ?ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FAC
 * Callers:
 *     ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006CD8 (-ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800035F4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UL.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$pair@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@PEAPEAX@Z @ 0x1800298D4 (--$-0$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$pair@U_GUID@@V-$share.c)
 *     ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029BD0 (-Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ClearAllProducers(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  _QWORD *v1; // r14
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 (__fastcall *v4)(Microsoft::Diagnostics::CETWForwarder *__hidden); // rbp
  int v5; // eax
  __int64 *v6; // rax
  __int64 *i; // rax
  std::_Ref_count_base *v8; // rsi
  void (__fastcall *v9)(std::_Ref_count_base *); // rbp
  _BYTE v10[16]; // [rsp+28h] [rbp-40h] BYREF
  Microsoft::Diagnostics::CETWForwarder *v11; // [rsp+38h] [rbp-30h]
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (_QWORD *)((char *)this + 5296);
  v2 = (__int64 *)*((_QWORD *)this + 662);
  v3 = (__int64 *)*v2;
  while ( v3 != v2 )
  {
    std::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
      v10,
      v3 + 4);
    if ( *((_BYTE *)v11 + 48) && !*((_BYTE *)v11 + 56) )
    {
      v4 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWForwarder *__hidden))(*(_QWORD *)v11 + 32LL);
      v5 = v4 == Microsoft::Diagnostics::CETWForwarder::Disable
         ? Microsoft::Diagnostics::CETWForwarder::Disable(v11)
         : v4(v11);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B5,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
          (const char *)(unsigned int)v5);
    }
    if ( v12 && _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
    {
      v8 = v12;
      v9 = **(void (__fastcall ***)(std::_Ref_count_base *))v12;
      if ( (char *)v9 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy(v12);
      else
        v9(v12);
      std::_Ref_count_base::_Decwref(v8);
    }
    if ( !*((_BYTE *)v3 + 25) )
    {
      v6 = (__int64 *)v3[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v6;
          v6 = (__int64 *)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(v1);
}
