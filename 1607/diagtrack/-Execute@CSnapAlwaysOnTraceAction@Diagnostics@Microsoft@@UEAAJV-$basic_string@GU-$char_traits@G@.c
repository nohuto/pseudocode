/*
 * XREFs of ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012A710
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18002FD24 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800DAC50 (-AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F0654 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800F084C (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F08FC (-IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_N44_K@Z @ 0x18012B194 (-SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEB.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::Execute(
        __int64 a1,
        _QWORD *a2,
        struct Microsoft::Diagnostics::CInFlightScenario *a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  bool IsSlotOwned; // bl
  bool IsSlotThrottled; // al
  Microsoft::Diagnostics::IAction *v11; // rcx
  int TraceSnapEvent; // eax
  int appended; // ebx
  __int64 v14; // rbx
  struct _GUID *v15; // r12
  Microsoft::Diagnostics::CTraceManager *v16; // r13
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rsi
  struct _GUID *OwnerScenarioId; // rax
  __int64 *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  Microsoft::Diagnostics::CTraceSlot *v26; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A0h] BYREF
  std::_Ref_count_base *v28; // [rsp+60h] [rbp-98h]
  __int64 v29; // [rsp+68h] [rbp-90h]
  _QWORD *v30; // [rsp+70h] [rbp-88h]
  struct _GUID v31; // [rsp+78h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-68h]
  __int64 v33[4]; // [rsp+98h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v29 = -2LL;
  v30 = a2;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942487LL;
  }
  Microsoft::Diagnostics::CScenarioManager::GetScenarioById((__int64)qword_1801CEFA8, (__int64)&v27);
  if ( !v27 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C51005LL);
    if ( v28 )
      std::_Ref_count_base::_Decref(v28);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2277838853LL;
  }
  v26 = (Microsoft::Diagnostics::CTraceSlot *)*((_QWORD *)xmmword_1801CEFF0 + 2);
  IsSlotOwned = Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned(&v26, (const unsigned __int64 *)(a1 + 72));
  IsSlotThrottled = Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotThrottled(&v26);
  if ( !IsSlotOwned )
  {
    if ( !IsSlotThrottled )
    {
      v21 = v27;
      OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(&v26, &v31);
      v23 = Microsoft::Diagnostics::Utils::StringFromGUID(v33, (__int64)OwnerScenarioId, 1);
      v24 = (__int64)v23;
      if ( (unsigned __int64)v23[3] >= 8 )
        v24 = *v23;
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        v25,
        (__int64)&GUID_NULL,
        0x19u,
        0x384u,
        0,
        1,
        (__int64)L"Escalation for scenario couldn't run because the AoT was not running. AoT is currently owned by: %s",
        v24);
      std::wstring::_Tidy(v33, 1, 0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)0x87C51003LL);
      if ( !v28 )
        goto LABEL_32;
      goto LABEL_31;
    }
LABEL_30:
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 32LL))(v27);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      v20,
      (__int64)&GUID_NULL,
      0x19u,
      0x960u,
      0,
      1,
      (__int64)L"Escalation for scenario couldn't run because the AoT was stopped due to memory constraints.");
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C51003LL);
    if ( !v28 )
    {
LABEL_32:
      std::wstring::_Tidy(a2, 1, 0LL);
      return 2277838851LL;
    }
LABEL_31:
    std::_Ref_count_base::_Decref(v28);
    goto LABEL_32;
  }
  if ( IsSlotThrottled )
    goto LABEL_30;
  TraceSnapEvent = Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(v11, a3);
  if ( TraceSnapEvent < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)TraceSnapEvent);
  if ( !a2[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x8007010BLL);
    if ( v28 )
      std::_Ref_count_base::_Decref(v28);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942667LL;
  }
  std::wstring::wstring((__int64)&v31, a2);
  std::wstring::wstring((char *)v33, (char *)L"alwaysontrace.etl");
  appended = Microsoft::Diagnostics::Utils::AppendPath(&v31, v33);
  std::wstring::_Tidy(v33, 1, 0LL);
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)appended);
    std::wstring::_Tidy(&v31, 1, 0LL);
    if ( !v28 )
    {
LABEL_18:
      std::wstring::_Tidy(a2, 1, 0LL);
      return (unsigned int)appended;
    }
LABEL_17:
    std::_Ref_count_base::_Decref(v28);
    goto LABEL_18;
  }
  v14 = v27;
  v15 = &v31;
  if ( v32 >= 8 )
    v15 = *(struct _GUID **)&v31.Data1;
  v26 = (Microsoft::Diagnostics::CTraceSlot *)(*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a3 + 7) + 32LL))(*((_QWORD **)a3 + 7));
  v16 = xmmword_1801CEFF0;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
  v18 = Microsoft::Diagnostics::CTraceManager::SnapSlotTrace(
          v16,
          1LL,
          v17,
          v26,
          a1 + 72,
          v15,
          *(_BYTE *)(a1 + 80),
          *(_BYTE *)(a1 + 81),
          *(_BYTE *)(a1 + 82),
          *(_QWORD *)(a1 + 88));
  appended = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v18);
    std::wstring::_Tidy(&v31, 1, 0LL);
    if ( !v28 )
      goto LABEL_18;
    goto LABEL_17;
  }
  v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 32LL))(v27);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    v19,
    (__int64)a3,
    0xCu,
    0x960u,
    0,
    1,
    (__int64)L"AOT snapped successfully");
  if ( a4 )
    Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Always on trace snapped and saved\r\n", 0x23uLL);
  std::wstring::_Tidy(&v31, 1, 0LL);
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  std::wstring::_Tidy(a2, 1, 0LL);
  return 0LL;
}
