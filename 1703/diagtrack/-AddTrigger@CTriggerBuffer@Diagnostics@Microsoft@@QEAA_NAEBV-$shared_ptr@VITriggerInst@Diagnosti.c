/*
 * XREFs of ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTriggerIns.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC (-ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180025DC0 (-GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?push_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@@Z @ 0x180029754 (-push_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180066560 (-IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(
        __int64 a1,
        Microsoft::Diagnostics::CETWTriggerInst **a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  int v5; // eax
  __int64 v6; // r8
  char v7; // di
  Microsoft::Diagnostics::CETWTriggerInst *v8; // rcx
  const struct _GUID *(__fastcall *v9)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  const struct _GUID *ProviderId; // rax
  void *v11; // rdx
  int v12; // eax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v5 )
    std::_Throw_C_error(v5);
  v7 = 1;
  if ( *(_QWORD *)(a1 + 32) >= *(_QWORD *)(a1 + 40) )
  {
    v7 = 0;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 136) )
    {
      v8 = *a2;
      v9 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)*a2 + 160LL);
      if ( v9 == Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
        ProviderId = Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(v8);
      else
        ProviderId = (const struct _GUID *)((__int64 (__fastcall *)(Microsoft::Diagnostics::CETWTriggerInst *, const struct _GUID *(__fastcall *)(Microsoft::Diagnostics::CETWTriggerInst *), __int64))v9)(
                                             v8,
                                             Microsoft::Diagnostics::CETWTriggerInst::GetProviderId,
                                             v6);
      Microsoft::Diagnostics::CTriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(
        *(Microsoft::Diagnostics::CTriggerBufferMonitor **)(a1 + 136),
        ProviderId);
    }
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::push_back(a1, a2);
    wil::details::SetEvent(*(wil::details **)(a1 + 128), v11);
  }
  v12 = _Mtx_unlock(v4);
  if ( v12 )
    std::_Throw_C_error(v12);
  return v7;
}
