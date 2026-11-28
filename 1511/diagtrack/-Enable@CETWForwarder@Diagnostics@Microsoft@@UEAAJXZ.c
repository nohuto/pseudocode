/*
 * XREFs of ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029960
 * Callers:
 *     ?EnableAllDisabledProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800295DC (-EnableAllDisabledProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180029A10 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180029BA4 (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::Enable(Microsoft::Diagnostics::CETWForwarder *this)
{
  Microsoft::Diagnostics::CETWForwarder *v1; // rbx
  int (*v2)(Microsoft::Diagnostics::CETWConsumer *__hidden, struct Microsoft::Diagnostics::IForwarder *, unsigned __int64); // rsi
  int started; // edi
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-28h]
  Microsoft::Diagnostics::CETWConsumer *v6; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v9; // [rsp+50h] [rbp+8h]

  v1 = this;
  try
  {
    if ( *((_BYTE *)this + 48) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x70,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
        (const char *)0x87C51007LL,
        -2);
      return 2277838855LL;
    }
    if ( !*((_BYTE *)this + 136) )
    {
      *((_BYTE *)this + 48) = 1;
      return 0LL;
    }
    Microsoft::Diagnostics::CTriggerListener::GetConsumer(qword_180176CB0, &v6);
    if ( !v6 )
      goto LABEL_9;
    v2 = *(int (**)(Microsoft::Diagnostics::CETWConsumer *__hidden, struct Microsoft::Diagnostics::IForwarder *, unsigned __int64))(*(_QWORD *)v6 + 16LL);
    if ( v2 == Microsoft::Diagnostics::CETWConsumer::StartConsumingForwarder )
      started = Microsoft::Diagnostics::CETWConsumer::StartConsumingForwarder(v6, v1, 0xFFFFFFFFFFFFFFFFuLL);
    else
      started = ((__int64 (__fastcall *)(Microsoft::Diagnostics::CETWConsumer *, Microsoft::Diagnostics::CETWForwarder *, __int64))v2)(
                  v6,
                  v1,
                  -1LL);
    if ( started >= 0 )
    {
      *((_BYTE *)v1 + 48) = 1;
LABEL_9:
      this = v7;
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      return 0LL;
    }
    if ( started == -2147020695 )
    {
      *((_BYTE *)v1 + 136) = 0;
      *((_BYTE *)v1 + 48) = 1;
      this = v7;
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8A,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
        (const char *)(unsigned int)started,
        -2);
      this = v7;
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      result = (unsigned int)started;
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwforwarder.cpp",
      (const char *)v9,
      v5);
    return v9;
  }
  return result;
}
