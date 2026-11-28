/*
 * XREFs of ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800124E0 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180012DB0 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180013D80 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180014200 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800B00D4 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800D56EC (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D5A24 (-PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$allo.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800D5D8C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@st.c)
 *     ?LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z @ 0x1800E7EA4 (-LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z.c)
 *     McTemplateU0jxqNR2j @ 0x1800E818C (McTemplateU0jxqNR2j.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(
        const struct Microsoft::Diagnostics::ScenarioInst *a1)
{
  __int64 v2; // rsi
  int v3; // edx
  char *v4; // rdi
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  const char *v8; // r9
  bool v10[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v11; // [rsp+44h] [rbp-C4h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  _QWORD v14[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+90h] [rbp-78h]
  __int64 v17; // [rsp+98h] [rbp-70h]
  _QWORD *v18; // [rsp+A0h] [rbp-68h]
  __int64 v19; // [rsp+A8h] [rbp-60h]
  bool *v20; // [rsp+B0h] [rbp-58h]
  __int64 v21; // [rsp+B8h] [rbp-50h]
  int *v22; // [rsp+C0h] [rbp-48h]
  __int64 v23; // [rsp+C8h] [rbp-40h]
  struct Microsoft::Diagnostics::ITriggerInst *v24; // [rsp+D0h] [rbp-38h]
  int v25; // [rsp+D8h] [rbp-30h]
  int v26; // [rsp+DCh] [rbp-2Ch]
  const struct Microsoft::Diagnostics::ScenarioInst *v27; // [rsp+E0h] [rbp-28h]
  __int64 v28; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v14[1] = -2LL;
  try
  {
    v10[0] = 0;
    v14[0] = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(a1, v10);
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 16LL))(*((_QWORD *)a1 + 6));
    if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
    {
      *(_OWORD *)v12 = 0LL;
      v13 = 0LL;
      Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfo((__int64)a1, (__int64)v12);
      v4 = (char *)v12[0];
      if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
        McTemplateU0jxqNR2j(
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 96LL),
          v3,
          v2,
          v14[0],
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 96LL));
      if ( v4 )
        std::_Deallocate(v4, (v13 - (__int64)v4) / 552, 0x228uLL);
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x44uLL) )
    {
      *(_OWORD *)v12 = 0LL;
      v13 = 0LL;
      LOWORD(v11) = 0;
      LOWORD(v11) = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)a1, (__int64)v12);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v16 = v2;
        v17 = 16LL;
        v18 = v14;
        v19 = 8LL;
        v20 = v10;
        v21 = 1LL;
        v22 = &v11;
        v23 = 2LL;
        v24 = v12[0];
        v25 = (unsigned __int16)(LOWORD(v12[1]) - LOWORD(v12[0]));
        v26 = 0;
        v27 = a1;
        v28 = 16LL;
        TlgWrite(v5, &unk_1801E67F5, v6, v7, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::vector<enum StorageBufferType>::_Tidy((__int64)v12);
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
      v12,
      (__int64 *)(*((_QWORD *)a1 + 5) + 136LL));
    Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(v12[0]);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
      v12,
      (__int64 *)(*((_QWORD *)a1 + 5) + 152LL));
    Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(v12[0]);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
                           v8);
  }
  return 0LL;
}
