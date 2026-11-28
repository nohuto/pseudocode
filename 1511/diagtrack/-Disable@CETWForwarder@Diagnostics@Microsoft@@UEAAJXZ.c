/*
 * XREFs of ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029BD0
 * Callers:
 *     ?ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FAC (-ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180029BA4 (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x180029C80 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::Disable(Microsoft::Diagnostics::CETWForwarder *this)
{
  Microsoft::Diagnostics::CETWForwarder *v1; // rbx
  __int64 (__fastcall *v2)(Microsoft::Diagnostics::CETWConsumer *__hidden, struct Microsoft::Diagnostics::IForwarder *); // rsi
  int v3; // edi
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-28h]
  Microsoft::Diagnostics::CETWConsumer *v6; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+8h]

  v1 = this;
  try
  {
    if ( !*((_BYTE *)this + 48) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x9F,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
        (const char *)0x87C51008LL,
        -2);
      return 2277838856LL;
    }
    if ( !*((_BYTE *)this + 136) )
    {
      *((_BYTE *)this + 48) = 0;
      return 0LL;
    }
    Microsoft::Diagnostics::CTriggerListener::GetConsumer((__int64)qword_180176CB0, &v6);
    if ( !v6 )
      goto LABEL_9;
    v2 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWConsumer *__hidden, struct Microsoft::Diagnostics::IForwarder *))(*(_QWORD *)v6 + 24LL);
    if ( v2 == Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder )
      v3 = Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder(v6, v1);
    else
      v3 = v2(v6, v1);
    if ( v3 >= 0 )
    {
      *((_BYTE *)v1 + 48) = 0;
LABEL_9:
      this = v7;
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      return 0LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xAA,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)(unsigned int)v3,
      -2);
    this = v7;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    result = (unsigned int)v3;
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)v10,
      v5);
    return v10;
  }
  return result;
}
