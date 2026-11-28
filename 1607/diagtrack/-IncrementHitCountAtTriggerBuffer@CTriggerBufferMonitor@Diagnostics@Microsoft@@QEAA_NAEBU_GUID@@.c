/*
 * XREFs of ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18007D298
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D194 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18003C2D0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18007D254 (-GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18007D330 (-IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        const struct _GUID *a2)
{
  unsigned int v4; // eax
  unsigned __int64 TriggerBufferSize; // rax
  Microsoft::Diagnostics::CTriggerBufferMonitor *v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  _QWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  v7 = this;
  v4 = _Mtx_lock(this);
  std::_Check_C_return(v4);
  v8 = 1;
  std::map<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 10,
    (__int64)v9,
    a2);
  ++*(_DWORD *)(v9[0] + 80LL);
  TriggerBufferSize = Microsoft::Diagnostics::CTriggerBuffer::GetTriggerBufferSize(*((Microsoft::Diagnostics::CTriggerBuffer **)this
                                                                                   + 21));
  if ( Microsoft::Diagnostics::CTriggerBufferMonitor::IsThrottleNeededAtTriggerBuffer(this, TriggerBufferSize) )
    Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(this);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return 1;
}
