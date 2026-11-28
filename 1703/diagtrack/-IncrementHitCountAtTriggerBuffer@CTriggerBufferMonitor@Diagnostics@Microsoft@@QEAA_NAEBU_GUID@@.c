/*
 * XREFs of ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180066560
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800664C0 (-IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800668F0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        const struct _GUID *a2)
{
  int v3; // eax
  __int64 v4; // rdi
  struct _Mtx_internal_imp_t *v5; // rsi
  int v6; // eax
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v11; // [rsp+38h] [rbp-20h]

  v3 = _Mtx_lock(this);
  if ( v3 )
    std::_Throw_C_error(v3);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>((_DWORD)this + 80);
  ++*(_DWORD *)(v11 + 44);
  v4 = *((_QWORD *)this + 21);
  v5 = (struct _Mtx_internal_imp_t *)(v4 + 48);
  v6 = _Mtx_lock((_Mtx_t)(v4 + 48));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = *(_QWORD *)(v4 + 32);
  v8 = _Mtx_unlock(v5);
  if ( v8 )
    std::_Throw_C_error(v8);
  if ( Microsoft::Diagnostics::CTriggerBufferMonitor::IsThrottleNeededAtTriggerBuffer(this, v7) )
    Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(this);
  v9 = _Mtx_unlock(this);
  if ( v9 )
    std::_Throw_C_error(v9);
  return 1;
}
