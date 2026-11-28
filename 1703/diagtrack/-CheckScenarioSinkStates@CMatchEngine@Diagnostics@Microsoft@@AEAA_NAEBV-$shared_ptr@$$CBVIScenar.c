/*
 * XREFs of ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390
 * Callers:
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001FA50 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180117C38 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCScenarioI.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011A20C (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Di.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x1800D5540 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioIns.c)
 *     Template_jjq @ 0x1800D6B94 (Template_jjq.c)
 *     ?ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdinal@@@Z @ 0x1800E115C (-ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrd.c)
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x180118130 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AE.c)
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180119F18 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?CanScenarioEscalateByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011C8EC (-CanScenarioEscalateByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef.c)
 *     ?CanScenarioReportByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011CAC8 (-CanScenarioReportByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@2.c)
 *     ?IncrementScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D518 (-IncrementScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenari.c)
 *     ?IsScenarioInstanceNth@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18011D68C (-IsScenarioInstanceNth@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(
        Microsoft::Diagnostics::CMatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        const struct Microsoft::Diagnostics::CScenarioInst **a3)
{
  void (__fastcall *v6)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **); // rax
  Microsoft::Diagnostics::CScenarioCounterStorage *v7; // r14
  Microsoft::Diagnostics::CMatchEngine *v8; // rcx
  char v9; // al
  char v10; // si
  Microsoft::Diagnostics::CUsageAnalyzer *v11; // rbx
  const void *v12; // rax
  __int64 v13; // r8
  char v14; // al
  __int64 v15; // r8
  char v16; // al
  unsigned int v17; // r9d
  char v18; // al
  char v19; // al
  char v20; // al
  char v22; // r13
  __int64 v23; // r8
  unsigned int v24; // ebx
  _BYTE *v25; // rdx
  const struct Microsoft::Diagnostics::CScenarioInst *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  const struct Microsoft::Diagnostics::IScenarioDef *v29; // rdi
  __int64 v30; // r14
  Microsoft::Diagnostics::CEscalationEngine *v31; // rsi
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // edi
  __int64 v36; // rax
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  __int64 cData; // [rsp+28h] [rbp-E0h]
  __int64 v40; // [rsp+58h] [rbp-B0h]
  __int64 v41; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v42[8]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  _BYTE v47[16]; // [rsp+108h] [rbp+0h] BYREF
  const struct Microsoft::Diagnostics::CScenarioInst *v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  if ( (unsigned __int8)(**(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL) + 5) <= 2u )
  {
    if ( *((_BYTE *)this + 216) )
    {
      v6 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **))*((_QWORD *)this + 9);
      if ( v6 )
        v6(3LL, a2);
    }
    v7 = xmmword_18024C518;
    if ( Microsoft::Diagnostics::CScenarioCounterStorage::IsScenarioInstanceNth(xmmword_18024C518, *a2) )
    {
      Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(v8, *a2, *a3);
      v9 = **(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      switch ( v9 )
      {
        case -3:
          v10 = -3;
          break;
        case -5:
          v10 = -5;
          break;
        case -4:
          v10 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x4B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      v11 = xmmword_18024C568;
      v12 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
      Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioFinished((__int64)v11, v12, v10);
      Microsoft::Diagnostics::CMatchEngine::IncrementScenarioCompletionThrottleCounter(this, *a2);
      v14 = **(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      switch ( v14 )
      {
        case -3:
          LOBYTE(v13) = -3;
          break;
        case -5:
          LOBYTE(v13) = -5;
          break;
        case -4:
          LOBYTE(v13) = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x4B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      if ( !(unsigned __int8)Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioReportByType(v7, *a2, v13) )
        goto LABEL_40;
      v16 = **(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      switch ( v16 )
      {
        case -3:
          LOBYTE(v15) = -3;
          break;
        case -5:
          LOBYTE(v15) = -5;
          break;
        case -4:
          LOBYTE(v15) = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x4B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      Microsoft::Diagnostics::CScenarioCounterStorage::IncrementScenarioReportsByType(v7, *a2, v15);
      if ( !*((_BYTE *)this + 216) )
      {
        Microsoft::Diagnostics::CAsimovUploader::UploadScenario(xmmword_18024C528, *a2, *a3);
        goto LABEL_40;
      }
      if ( !*((_QWORD *)this + 9) )
      {
LABEL_40:
        v20 = **(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
        if ( v20 != -3 )
        {
          if ( v20 == -5 )
            return 1;
          if ( v20 != -4 )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x4B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
        }
        v22 = 1;
        v40 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 152LL))(*a2);
        v24 = 7;
        v25 = *(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
        if ( *v25 != 0xFD && *v25 != 0xFB )
        {
          if ( *v25 != 0xFC )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x4B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
          v22 = 2;
          v40 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 160LL))(*a2);
          v24 = 8;
        }
        if ( *((_BYTE *)this + 81) )
        {
          if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
          {
            v26 = *a3;
            v27 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
            LODWORD(cData) = -2147023781;
LABEL_57:
            Template_jjq(v28, &EscalationEngine_ExecuteDenied, v27, (__int64)v26, cData);
          }
        }
        else
        {
          if ( *((_BYTE *)this + 216) )
          {
            if ( *((_QWORD *)this + 9) )
            {
              LOBYTE(v23) = (v22 != 2) - 4;
              if ( (unsigned __int8)Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioEscalateByType(
                                      v7,
                                      *a2,
                                      v23) )
                (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::CScenarioInst **))this
                 + 9))(
                  v24,
                  a2,
                  a3);
            }
            return 1;
          }
          *(_QWORD *)&v43 = &v41;
          v29 = *a2;
          v42[7] = 0LL;
          v30 = std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                  &v41,
                  a3);
          v31 = xmmword_18024C508;
          v32 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v29 + 200LL))(v29);
          v33 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v29 + 16LL))(v29);
          LOBYTE(v34) = v22;
          v35 = Microsoft::Diagnostics::CEscalationEngine::Execute(v31, v33, v34, v30, v32, v40, v42, &pwsz, 0);
          if ( v35 < 0 && (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
          {
            v26 = *a3;
            v27 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
            LODWORD(cData) = v35;
            goto LABEL_57;
          }
        }
        return 1;
      }
      v17 = 4;
      v18 = **(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      if ( v18 != -3 )
      {
        if ( v18 == -5 )
        {
          v17 = 5;
LABEL_38:
          (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::CScenarioInst **))this
           + 9))(
            v17,
            a2,
            a3);
          goto LABEL_40;
        }
        if ( v18 != -4 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x4B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
      }
      v19 = **(_BYTE **)(*((_QWORD *)*a3 + 5) + 64LL);
      if ( v19 != -3 && v19 != -5 )
      {
        if ( v19 != -4 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x4B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v17 = 6;
      }
      goto LABEL_38;
    }
    v43 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v45 = &v43;
      v46 = 16LL;
      v36 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 32LL))(*a2);
      if ( *(_QWORD *)(v36 + 24) >= 8uLL )
        v36 = *(_QWORD *)v36;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, (LPCWSTR)v36);
      v48 = *a3;
      v49 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CFC4E, v37, v38, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0;
}
