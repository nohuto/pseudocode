/*
 * XREFs of ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264
 * Callers:
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000A3AC (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C9818 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     Template_jjq @ 0x180088E1C (Template_jjq.c)
 *     ?ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdinal@@@Z @ 0x180092008 (-ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrd.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BA4C4 (-IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C8180 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800C91F0 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(
        Microsoft::Diagnostics::CMatchEngine *this,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v6; // r8
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _BYTE **v10; // r8
  char *v11; // rdx
  char v12; // cl
  char v13; // si
  char v14; // r14
  __int64 v15; // rbx
  const void *v16; // rax
  _BYTE **v17; // r8
  char *v18; // rdx
  char v19; // cl
  _BYTE **v20; // r8
  char *v21; // rdx
  char v22; // cl
  __int64 *v23; // rbx
  const struct Microsoft::Diagnostics::IScenarioDef **v24; // rax
  unsigned int v25; // esi
  _BYTE **v26; // rdx
  char *v27; // r8
  char v28; // cl
  _QWORD *v29; // rbx
  _QWORD *v30; // rax
  _BYTE **v31; // rdx
  char *v32; // r8
  char v33; // cl
  char v35; // r13
  unsigned int v36; // esi
  _BYTE **v37; // r8
  char *v38; // r9
  char v39; // dl
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdi
  unsigned int v44; // r14d
  int v45; // esi
  int v46; // ebx
  int v47; // edx
  int v48; // r8d
  int v49; // edi
  __int64 v50; // rdx
  _QWORD *v51; // rbx
  _QWORD *v52; // rax
  __int64 v53; // rax
  LPCGUID v54; // r8
  LPCGUID v55; // r9
  __int64 cData; // [rsp+28h] [rbp-E0h]
  __int64 v57; // [rsp+58h] [rbp-B0h]
  _QWORD *v58; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v59[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v60; // [rsp+88h] [rbp-80h] BYREF
  __int64 v61; // [rsp+98h] [rbp-70h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v64[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v67[56]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v68; // [rsp+130h] [rbp+28h]
  __int128 v69; // [rsp+138h] [rbp+30h] BYREF
  _BYTE pData[32]; // [rsp+148h] [rbp+40h] BYREF
  __int128 *v71; // [rsp+168h] [rbp+60h]
  __int64 v72; // [rsp+170h] [rbp+68h]
  _BYTE v73[16]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v74; // [rsp+188h] [rbp+80h]
  __int64 v75; // [rsp+190h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v59[2] = -2LL;
  if ( Microsoft::Diagnostics::CScenarioStateModel::IsInSinkState(*(Microsoft::Diagnostics::CScenarioStateModel **)(*a3 + 40)) )
  {
    if ( *((_BYTE *)this + 100) && *((_QWORD *)this + 9) )
    {
      v7 = std::shared_ptr<long>::shared_ptr<long>(&v58, v6);
      v8 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v59, a2);
      (*((void (__fastcall **)(__int64, _QWORD *, _QWORD *))this + 9))(3LL, v8, v7);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 24LL))(*a2) )
    {
      Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(v9, a2, a3);
      v10 = *(_BYTE ***)(*a3 + 40);
      v11 = v10[8];
      v12 = *v11;
      v13 = -5;
      if ( *v11 == *v10[6] )
      {
        v14 = -3;
      }
      else if ( v12 == *v10[2] )
      {
        v14 = -5;
      }
      else
      {
        if ( v12 != *v10[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v14 = -4;
      }
      v15 = (__int64)*(&xmmword_1801CF040 + 1);
      v16 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
      Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioFinished(v15, v16, v14);
      Microsoft::Diagnostics::CMatchEngine::IncrementScenarioCompletionThrottleCounter(
        this,
        (const struct Microsoft::Diagnostics::IScenarioDef *)*a2);
      v17 = *(_BYTE ***)(*a3 + 40);
      v18 = v17[8];
      v19 = *v18;
      if ( *v18 == *v17[6] )
      {
        LOBYTE(v18) = -3;
      }
      else if ( v19 == *v17[2] )
      {
        LOBYTE(v18) = -5;
      }
      else
      {
        if ( v19 != *v17[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        LOBYTE(v18) = -4;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, char *))(*(_QWORD *)*a2 + 104LL))(*a2, v18) )
        goto LABEL_39;
      v20 = *(_BYTE ***)(*a3 + 40);
      v21 = v20[8];
      v22 = *v21;
      if ( *v21 == *v20[6] )
      {
        v13 = -3;
      }
      else if ( v22 != *v20[2] )
      {
        if ( v22 != *v20[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v13 = -4;
      }
      LOBYTE(v21) = v13;
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)*a2 + 96LL))(*a2, v21);
      if ( !*((_BYTE *)this + 100) )
      {
        v23 = std::shared_ptr<long>::shared_ptr<long>(&v60, a3);
        v24 = (const struct Microsoft::Diagnostics::IScenarioDef **)std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
                                                                      &v61,
                                                                      a2);
        Microsoft::Diagnostics::CAsimovUploader::UploadScenario(*(&xmmword_1801CF000 + 1), v24, v23);
        goto LABEL_39;
      }
      if ( !*((_QWORD *)this + 9) )
      {
LABEL_39:
        v31 = *(_BYTE ***)(*a3 + 40);
        v32 = v31[8];
        v33 = *v32;
        if ( *v32 != *v31[6] )
        {
          if ( v33 == *v31[2] )
            return 1;
          if ( v33 != *v31[4] )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              136LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
        }
        v35 = 1;
        v57 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 232LL))(*a2);
        v36 = 7;
        v37 = *(_BYTE ***)(*a3 + 40);
        v38 = v37[8];
        v39 = *v38;
        if ( *v38 != *v37[6] && v39 != *v37[2] )
        {
          if ( v39 != *v37[4] )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              136LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
          v35 = 2;
          v57 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 240LL))(*a2);
          v36 = 8;
        }
        if ( *((_BYTE *)this + 81) )
        {
          if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
          {
            v40 = *a3;
            v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
            LODWORD(cData) = -2147023781;
LABEL_56:
            Template_jjq(v42, &EscalationEngine_ExecuteDenied, v41, v40, cData);
          }
        }
        else
        {
          if ( *((_BYTE *)this + 100) )
          {
            if ( *((_QWORD *)this + 9) )
            {
              v50 = 253LL;
              if ( v35 == 2 )
                v50 = 252LL;
              if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a2 + 136LL))(*a2, v50) )
              {
                v51 = std::shared_ptr<long>::shared_ptr<long>(&v65, a3);
                v52 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
                        &v66,
                        a2);
                (*((void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))this + 9))(v36, v52, v51);
              }
            }
            return 1;
          }
          v59[0] = v67;
          v58 = v64;
          v43 = *a2;
          v68 = 0LL;
          v44 = (unsigned int)std::shared_ptr<long>::shared_ptr<long>(v64, a3);
          v45 = DWORD2(xmmword_1801CEFE0);
          v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 288LL))(v43);
          v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 32LL))(v43);
          LOBYTE(v48) = v35;
          v49 = Microsoft::Diagnostics::CEscalationEngine::Execute(
                  v45,
                  v47,
                  v48,
                  v44,
                  v46,
                  v57,
                  (unsigned int)v67,
                  (__int64)&pwsz,
                  0);
          if ( v49 < 0 && (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
          {
            v40 = *a3;
            v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
            LODWORD(cData) = v49;
            goto LABEL_56;
          }
        }
        return 1;
      }
      v25 = 4;
      v26 = *(_BYTE ***)(*a3 + 40);
      v27 = v26[8];
      v28 = *v27;
      if ( *v27 != *v26[6] )
      {
        if ( v28 == *v26[2] )
        {
          v25 = 5;
LABEL_37:
          v29 = std::shared_ptr<long>::shared_ptr<long>(&v62, a3);
          v30 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(&v63, a2);
          (*((void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))this + 9))(v25, v30, v29);
          goto LABEL_39;
        }
        if ( v28 != *v26[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
      }
      if ( v28 != *v26[6] && v28 != *v26[2] )
      {
        if ( v28 != *v26[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v25 = 6;
      }
      goto LABEL_37;
    }
    v69 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v71 = &v69;
      v72 = 16LL;
      v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2);
      if ( *(_QWORD *)(v53 + 24) >= 8uLL )
        v53 = *(_QWORD *)v53;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, (LPCWSTR)v53);
      v74 = *a3;
      v75 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F999, v54, v55, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0;
}
