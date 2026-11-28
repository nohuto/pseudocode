/*
 * XREFs of ?LookupHighFidelitySecurityIdentifier@ITrigger@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@XZ @ 0x18005D42C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005D7CC (-QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITrigger::LookupHighFidelitySecurityIdentifier(__int64 a1, __int64 a2)
{
  int v4; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v4 = *(_DWORD *)(a1 + 136);
  v5 = *(_QWORD *)(a1 + 200);
  Microsoft::Diagnostics::CAppIdMetadata::QueryUserSidByProcess(
    *(_QWORD *)(*((_QWORD *)&xmmword_180176D00 + 1) + 96LL),
    a2,
    &v4,
    a1 + 144);
  return a2;
}
