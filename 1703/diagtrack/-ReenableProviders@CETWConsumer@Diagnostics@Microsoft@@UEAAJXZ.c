/*
 * XREFs of ?ReenableProviders@CETWConsumer@Diagnostics@Microsoft@@UEAAJXZ @ 0x180041970
 * Callers:
 *     <none>
 * Callees:
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003AFF0 (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800578E0 (-_Tidy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ReenableProviders(Microsoft::Diagnostics::CETWConsumer *this)
{
  __int64 v1; // rdi
  _BYTE *v2; // rcx
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetForwarders((__int64)xmmword_18024C4C8, v8);
    v5 = v8[0];
    v1 = v8[1];
    while ( 1 )
    {
      if ( v5 == v1 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy(v8);
        return 0LL;
      }
      v2 = *(_BYTE **)v5;
      if ( !*(_BYTE *)(*(_QWORD *)v5 + 48LL) || v2[49] )
      {
        v3 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v2 + 32LL))(v2);
        v4 = v3;
        if ( v3 < 0 )
          break;
      }
      v5 += 16LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x84D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v3,
      -2);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x853,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v6);
  }
  return result;
}
