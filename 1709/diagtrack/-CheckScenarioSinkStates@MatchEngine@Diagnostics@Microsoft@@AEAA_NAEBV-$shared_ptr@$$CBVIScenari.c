/*
 * XREFs of ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D91A0 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18003BF24 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D58D0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800D994C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800DB750 (-IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenari.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800DDC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x1800DF1AC (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x1800DF288 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x1800DFF48 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800E00BC (-IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdinal@@@Z @ 0x180168A68 (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdi.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        const struct Microsoft::Diagnostics::ScenarioInst **a3)
{
  void (__fastcall *v6)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **); // rax
  Microsoft::Diagnostics::ScenarioCounterStorage *v7; // r13
  Microsoft::Diagnostics::MatchEngine *v8; // rcx
  _BYTE *v9; // rcx
  char v10; // di
  char v11; // r14
  Microsoft::Diagnostics::UsageAnalyzer *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  _BYTE *v16; // rcx
  __int64 v17; // r8
  _BYTE *v18; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v19; // r14
  unsigned int v20; // r9d
  _BYTE *v21; // rcx
  _BYTE *v22; // rcx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  const struct Microsoft::Diagnostics::IScenarioDef *v26; // r14
  __int64 v27; // rax
  __int64 v28; // rsi
  const struct Microsoft::Diagnostics::IScenarioDef *v29; // rbx
  Microsoft::Diagnostics::EscalationEngine *v30; // rdi
  int v31; // eax
  __int64 v32; // r9
  int v33; // edi
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  void *v36; // rdx
  __int64 v37; // rax
  LPCGUID v38; // r8
  LPCGUID v39; // r9
  char v40; // [rsp+48h] [rbp-C0h]
  Microsoft::Diagnostics::ScenarioCounterStorage *v41; // [rsp+50h] [rbp-B8h] BYREF
  __int128 *v42; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h]
  _BYTE *v45; // [rsp+78h] [rbp-90h]
  _QWORD v46[2]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v47[56]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-40h]
  __int128 v49; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v51; // [rsp+108h] [rbp+0h]
  int v52; // [rsp+110h] [rbp+8h]
  int v53; // [rsp+114h] [rbp+Ch]
  const struct Microsoft::Diagnostics::ScenarioInst *v54; // [rsp+118h] [rbp+10h]
  int v55; // [rsp+120h] [rbp+18h]
  int v56; // [rsp+124h] [rbp+1Ch]
  __int128 **v57; // [rsp+128h] [rbp+20h]
  int v58; // [rsp+130h] [rbp+28h]
  int v59; // [rsp+134h] [rbp+2Ch]
  _BYTE v60[32]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v61; // [rsp+158h] [rbp+50h]
  int v62; // [rsp+160h] [rbp+58h]
  int v63; // [rsp+164h] [rbp+5Ch]
  const struct Microsoft::Diagnostics::ScenarioInst *v64; // [rsp+168h] [rbp+60h]
  int v65; // [rsp+170h] [rbp+68h]
  int v66; // [rsp+174h] [rbp+6Ch]
  Microsoft::Diagnostics::ScenarioCounterStorage **v67; // [rsp+178h] [rbp+70h]
  int v68; // [rsp+180h] [rbp+78h]
  int v69; // [rsp+184h] [rbp+7Ch]
  _BYTE v70[32]; // [rsp+188h] [rbp+80h] BYREF
  __int128 *v71; // [rsp+1A8h] [rbp+A0h]
  __int64 v72; // [rsp+1B0h] [rbp+A8h]
  _BYTE v73[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v74; // [rsp+1C8h] [rbp+C0h]
  __int64 v75; // [rsp+1D0h] [rbp+C8h]
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v44 = -2LL;
  if ( (unsigned __int8)(**(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL) + 5) <= 2u )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v6 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **))*((_QWORD *)this + 19);
      if ( v6 )
        v6(3LL, a2);
    }
    v7 = xmmword_18026EAE8;
    v41 = xmmword_18026EAE8;
    if ( Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(xmmword_18026EAE8, *a2) )
    {
      Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(v8, *a2, *a3);
      v9 = *(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      v10 = -3;
      switch ( *v9 )
      {
        case 0xFD:
          v11 = -3;
          break;
        case 0xFB:
          v11 = -5;
          break;
        case 0xFC:
          v11 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      v12 = xmmword_18026EB38;
      v13 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
      LOBYTE(v14) = v11;
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(v12, v13, v14);
      Microsoft::Diagnostics::MatchEngine::IncrementScenarioCompletionThrottleCounter(this, *a2);
      v16 = *(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      switch ( *v16 )
      {
        case 0xFD:
          LOBYTE(v15) = -3;
          break;
        case 0xFB:
          LOBYTE(v15) = -5;
          break;
        case 0xFC:
          LOBYTE(v15) = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportByType(v7, *a2, v15) )
      {
        v18 = *(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
        switch ( *v18 )
        {
          case 0xFD:
            LOBYTE(v17) = -3;
            break;
          case 0xFB:
            LOBYTE(v17) = -5;
            break;
          case 0xFC:
            LOBYTE(v17) = -4;
            break;
          default:
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x3E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
              (const char *)0x139F);
            __debugbreak();
        }
        v19 = v41;
        Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(v41, *a2, v17);
        if ( *((_BYTE *)this + 296) )
        {
          if ( *((_QWORD *)this + 19) )
          {
            v20 = 4;
            v21 = *(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
            if ( *v21 != 0xFD )
            {
              if ( *v21 == 0xFB )
              {
                v20 = 5;
              }
              else
              {
                if ( *v21 != 0xFC )
                {
                  wil::details::in1diag3::Throw_Win32(
                    retaddr,
                    (void *)0x3E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
                    (const char *)0x139F);
                  __debugbreak();
                }
                v20 = 6;
              }
            }
            (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))this
             + 19))(
              v20,
              a2,
              a3);
          }
        }
        else
        {
          Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario(*(&xmmword_18026EAF8 + 1), *a2, *a3);
        }
      }
      else
      {
        v19 = v41;
      }
      v22 = *(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      if ( *v22 != 0xFD )
      {
        if ( *v22 == 0xFB )
          return 1;
        if ( *v22 != 0xFC )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v10 = -4;
      }
      v40 = (v10 == -4) + 1;
      if ( *((_BYTE *)this + 161) )
      {
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
          {
            v51 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
            v52 = 16;
            v53 = 0;
            v54 = *a3;
            v55 = 16;
            v56 = 0;
            LODWORD(v42) = -2147023781;
            v57 = &v42;
            v58 = 4;
            v59 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E652C, v24, v25, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      else if ( *((_BYTE *)this + 296) )
      {
        if ( *((_QWORD *)this + 19) )
        {
          LOBYTE(v17) = (v10 != -4) - 4;
          if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(v19, *a2, v17) )
            (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))this
             + 19))(
              8 - (unsigned int)(v10 != -4),
              a2,
              a3);
        }
      }
      else
      {
        v42 = &v43;
        v45 = v47;
        *(_QWORD *)&v49 = v46;
        v26 = *a2;
        v43 = 0LL;
        v48 = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v46,
          (__int64 *)a3);
        v28 = v27;
        v29 = *a2;
        v30 = xmmword_18026EAD8;
        v31 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v26 + 224LL))(v26);
        LOBYTE(v32) = v40;
        v33 = Microsoft::Diagnostics::EscalationEngine::Execute(v30, v29, v28, v32, v31, v47, &v43);
        if ( v33 < 0 && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
        {
          v61 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
          v62 = 16;
          v63 = 0;
          v64 = *a3;
          v65 = 16;
          v66 = 0;
          LODWORD(v41) = v33;
          v67 = &v41;
          v68 = 4;
          v69 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E652C, v34, v35, 5u, (EVENT_DATA_DESCRIPTOR *)v60);
        }
      }
      return 1;
    }
    v49 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v71 = &v49;
      v72 = 16LL;
      v37 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 32LL))(*a2);
      if ( *(_QWORD *)(v37 + 24) >= 8uLL )
        v37 = *(_QWORD *)v37;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, (LPCWSTR)v37);
      v74 = *a3;
      v75 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E64D4, v38, v39, 5u, (EVENT_DATA_DESCRIPTOR *)v70);
    }
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*a3, v36);
  }
  return 0;
}
