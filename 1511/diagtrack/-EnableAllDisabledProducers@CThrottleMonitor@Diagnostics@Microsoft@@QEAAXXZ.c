/*
 * XREFs of ?EnableAllDisabledProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800295DC
 * Callers:
 *     ?EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800862B4 (-EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$pair@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@PEAPEAX@Z @ 0x1800298D4 (--$-0$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$pair@U_GUID@@V-$share.c)
 *     ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029960 (-Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::EnableAllDisabledProducers(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbx
  __int64 (__fastcall *v3)(Microsoft::Diagnostics::CETWForwarder *__hidden); // rbp
  int v4; // eax
  __int64 *v5; // rax
  __int64 *i; // rax
  std::_Ref_count_base *v7; // rsi
  void (__fastcall *v8)(std::_Ref_count_base *); // rbp
  _BYTE v9[16]; // [rsp+28h] [rbp-30h] BYREF
  Microsoft::Diagnostics::CETWForwarder *v10; // [rsp+38h] [rbp-20h]
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (__int64 *)*((_QWORD *)this + 662);
  v2 = (__int64 *)*v1;
  while ( v2 != v1 )
  {
    std::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
      v9,
      v2 + 4);
    if ( !*((_BYTE *)v10 + 48) )
    {
      v3 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWForwarder *__hidden))(*(_QWORD *)v10 + 24LL);
      v4 = v3 == Microsoft::Diagnostics::CETWForwarder::Enable
         ? Microsoft::Diagnostics::CETWForwarder::Enable(v10)
         : v3(v10);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E3,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
          (const char *)(unsigned int)v4);
    }
    if ( v11 && _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
    {
      v7 = v11;
      v8 = **(void (__fastcall ***)(std::_Ref_count_base *))v11;
      if ( (char *)v8 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy(v11);
      else
        v8(v11);
      std::_Ref_count_base::_Decwref(v7);
    }
    if ( !*((_BYTE *)v2 + 25) )
    {
      v5 = (__int64 *)v2[2];
      if ( *((_BYTE *)v5 + 25) )
      {
        for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v5;
          v5 = (__int64 *)*v5;
        }
        while ( !*((_BYTE *)v5 + 25) );
      }
    }
  }
}
