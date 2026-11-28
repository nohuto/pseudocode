/*
 * XREFs of ?DisableProvider@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@@Z @ 0x1801551E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18010BE78 (-GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VIForwarder@D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::DisableProvider(
        Microsoft::Diagnostics::CETWConsumer *this,
        const struct _GUID *a2)
{
  int v2; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetEtwForwarderByGuid((__int64)xmmword_18024C4C8, &v7, (__int64)a2);
    if ( v7 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
      v4 = v2;
      if ( v2 >= 0 )
      {
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x834,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v2);
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
        result = v4;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x838,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
             (const char *)0x490);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x83D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v3);
  }
  return result;
}
