/*
 * XREFs of ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180064844
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180067470 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180063C5C (-IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673EC (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     Template_jjq @ 0x1800C2628 (Template_jjq.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 *v6; // r8
  __int64 v8; // rcx
  _BYTE **v9; // r8
  char *v10; // rdx
  char v11; // cl
  char v12; // di
  __int64 v13; // r9
  char v14; // si
  _BYTE **v15; // r8
  char *v16; // rdx
  char v17; // cl
  _BYTE **v18; // rdx
  char *v19; // r8
  char v20; // cl
  char v21; // r15
  __int64 v22; // r8
  _BYTE *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r14
  _QWORD *v26; // r15
  __int64 v27; // rsi
  int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // r14d
  _QWORD *v32; // rsi
  _QWORD *v33; // rbx
  unsigned int v34; // r15d
  _BYTE **v35; // rdx
  char *v36; // r8
  char v37; // cl
  _QWORD *v38; // rsi
  _QWORD *v39; // rbx
  __int64 v40; // rsi
  __int64 v41; // rax
  __int64 v42; // rcx
  char v43; // si
  _QWORD *v44; // rsi
  _QWORD *v45; // rbx
  __int64 v46; // rax
  unsigned int cData; // [rsp+28h] [rbp-89h]
  char v48; // [rsp+38h] [rbp-79h]
  _QWORD v49[2]; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v50[3]; // [rsp+50h] [rbp-61h] BYREF
  __int128 v51; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v52[32]; // [rsp+78h] [rbp-39h] BYREF
  __int128 *v53; // [rsp+98h] [rbp-19h]
  int v54; // [rsp+A0h] [rbp-11h]
  int v55; // [rsp+A4h] [rbp-Dh]
  _BYTE v56[16]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v57; // [rsp+B8h] [rbp+7h]
  int v58; // [rsp+C0h] [rbp+Fh]
  int v59; // [rsp+C4h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v50[2] = -2LL;
  if ( !Microsoft::Diagnostics::CScenarioStateModel::IsInSinkState(*(Microsoft::Diagnostics::CScenarioStateModel **)(*a3 + 32)) )
    return 0;
  if ( *(_BYTE *)(a1 + 41) && *(_QWORD *)(a1 + 32) )
  {
    v32 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v49, v6);
    v33 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v50, a2);
    (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(a1 + 32))(3LL, v33, v32);
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 24LL))(*a2) )
  {
    v51 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v53 = &v51;
      v54 = 16;
      v55 = 0;
      v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2);
      if ( *(_QWORD *)(v46 + 24) >= 8uLL )
        v46 = *(_QWORD *)v46;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, (LPCWSTR)v46);
      v57 = *a3;
      v58 = 16;
      v59 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B071, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v52);
    }
    return 0;
  }
  Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(v8, a2, a3);
  v9 = *(_BYTE ***)(*a3 + 32);
  v10 = v9[8];
  v11 = *v10;
  v12 = -5;
  LOBYTE(v13) = -3;
  if ( *v10 == *v9[6] )
  {
    v14 = -3;
  }
  else if ( v11 == *v9[2] )
  {
    v14 = -5;
  }
  else
  {
    if ( v11 != *v9[4] )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x88,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
        (const char *)0x139F,
        cData);
      __debugbreak();
    }
    v14 = -4;
  }
  LOBYTE(v10) = v14;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, char *, _BYTE **, __int64))(*(_QWORD *)*a2 + 104LL))(
         *a2,
         v10,
         v9,
         v13) )
  {
    v15 = *(_BYTE ***)(*a3 + 32);
    v16 = v15[8];
    v17 = *v16;
    if ( *v16 == *v15[6] )
    {
      v12 = -3;
    }
    else if ( v17 != *v15[2] )
    {
      if ( v17 != *v15[4] )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x88,
          (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
          (const char *)0x139F,
          cData);
        __debugbreak();
      }
      v12 = -4;
    }
    LOBYTE(v16) = v12;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)*a2 + 96LL))(*a2, v16);
    if ( !*(_BYTE *)(a1 + 41) )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v49, a3);
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v50, a2);
      Microsoft::Diagnostics::CAsimovUploader::UploadScenario(xmmword_180176D10);
      goto LABEL_12;
    }
    if ( *(_QWORD *)(a1 + 32) )
    {
      v34 = 4;
      v35 = *(_BYTE ***)(*a3 + 32);
      v36 = v35[8];
      v37 = *v36;
      if ( *v36 != *v35[6] )
      {
        if ( v37 == *v35[2] )
        {
          v34 = 5;
LABEL_37:
          v38 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v49, a3);
          v39 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v50, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(a1 + 32))(v34, v39, v38);
          goto LABEL_12;
        }
        if ( v37 != *v35[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x88,
            (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
            (const char *)0x139F,
            cData);
          __debugbreak();
        }
      }
      if ( v37 != *v35[6] && v37 != *v35[2] )
      {
        if ( v37 != *v35[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x88,
            (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
            (const char *)0x139F,
            cData);
          __debugbreak();
        }
        v34 = 6;
      }
      goto LABEL_37;
    }
  }
LABEL_12:
  v18 = *(_BYTE ***)(*a3 + 32);
  v19 = v18[8];
  v20 = *v19;
  if ( *v19 == *v18[6] )
  {
LABEL_13:
    v21 = 1;
    v48 = 1;
    v49[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 232LL))(*a2);
    LODWORD(v50[0]) = 7;
    v22 = *(_QWORD *)(*a3 + 32);
    v23 = *(_BYTE **)(v22 + 64);
    LOBYTE(v24) = *v23;
    if ( *v23 != **(_BYTE **)(v22 + 48) && (_BYTE)v24 != **(_BYTE **)(v22 + 16) )
    {
      if ( (_BYTE)v24 != **(_BYTE **)(v22 + 32) )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x88,
          (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
          (const char *)0x139F,
          cData);
        __debugbreak();
      }
      v21 = 2;
      v48 = 2;
      v49[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 240LL))(*a2);
      LODWORD(v50[0]) = 8;
    }
    if ( *(_BYTE *)(a1 + 41) )
    {
      if ( *(_QWORD *)(a1 + 32) )
      {
        v43 = -3;
        if ( v21 == 2 )
          v43 = -4;
        LOBYTE(v24) = v43;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a2 + 136LL))(*a2, v24) )
        {
          v44 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                  &v51,
                  a3);
          v45 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v49, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(a1 + 32))(LODWORD(v50[0]), v45, v44);
        }
      }
    }
    else
    {
      v50[0] = &v51;
      v25 = *a2;
      v26 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v51, a3);
      v27 = xmmword_180176CF0;
      v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 304LL))(v25);
      v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
      LOBYTE(v30) = v48;
      v31 = Microsoft::Diagnostics::CEscalationEngine::Execute(v27, v29, v30, v26, v28, v49[0]);
      if ( v31 < 0 && (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
      {
        v40 = *a3;
        v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
        Template_jjq(v42, &EscalationEngine_ExecuteDenied, v41, v40, v31);
      }
    }
    return 1;
  }
  if ( v20 != *v18[2] )
  {
    if ( v20 != *v18[4] )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x88,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
        (const char *)0x139F,
        cData);
      __debugbreak();
    }
    goto LABEL_13;
  }
  return 1;
}
