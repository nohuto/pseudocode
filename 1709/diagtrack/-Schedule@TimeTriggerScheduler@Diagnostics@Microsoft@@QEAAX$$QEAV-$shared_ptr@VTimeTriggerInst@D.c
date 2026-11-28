/*
 * XREFs of ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F7828
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z @ 0x1800D1D6C (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7584 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18010AA78 (--$emplace_back@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Schedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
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
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = *a2;
  *(_QWORD *)(v4 + 512) = GetTickCount64();
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a2 + 64LL))(*a2, v12);
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, (LPCWSTR)v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7150, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((char *)this + 88);
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
