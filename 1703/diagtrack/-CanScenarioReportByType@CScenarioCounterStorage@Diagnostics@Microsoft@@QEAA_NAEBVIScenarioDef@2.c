/*
 * XREFs of ?CanScenarioReportByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011CAC8
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenar.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D234 (-GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioReportByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rax
  unsigned int v7; // edi
  const struct _GUID *v9; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // r8
  bool v11; // bl
  __int64 v12; // rax
  int v13; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-20h] BYREF
  char v15; // [rsp+30h] [rbp-18h]

  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v6 + 80))(v4, a2);
  if ( v7 == -1 )
    return 1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::CScenarioCounterStorage *)a1,
                       v9);
  switch ( a3 )
  {
    case 0xFBu:
      v12 = 8LL;
      goto LABEL_10;
    case 0xFCu:
      v12 = 12LL;
      goto LABEL_10;
    case 0xFDu:
      v12 = 4LL;
LABEL_10:
      v11 = *(_DWORD *)((char *)ScenarioCounters + v12) < v7;
      goto LABEL_11;
  }
  v11 = 1;
LABEL_11:
  if ( v15 )
  {
    v13 = _Mtx_unlock(v14);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  return v11;
}
