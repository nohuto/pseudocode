/*
 * XREFs of ?Schedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18012DF88
 * Callers:
 *     ?UpdateInternalTriggers@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVCStateDef@23@@Z @ 0x1801124D8 (-UpdateInternalTriggers@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVCStateDef@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DCB8 (-RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x180145304 (--$emplace_back@V-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTimeTriggerScheduler::Schedule(
        Microsoft::Diagnostics::CTimeTriggerScheduler *this,
        _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  int v8; // eax
  _Mtx_t v9; // [rsp+30h] [rbp-78h] BYREF
  char v10; // [rsp+38h] [rbp-70h]
  __int64 v11; // [rsp+40h] [rbp-68h]
  _BYTE v12[32]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+88h] [rbp-20h] BYREF

  v11 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::CTimeTriggerScheduler *)((char *)this + 8));
  v4 = *a2;
  *(_QWORD *)(v4 + 560) = GetTickCount64();
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a2 + 168LL))(*a2, v12);
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, (LPCWSTR)v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D00F1, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate_only((__int64)v12);
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>(
    (char *)this + 88,
    a2);
  Microsoft::Diagnostics::CTimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
