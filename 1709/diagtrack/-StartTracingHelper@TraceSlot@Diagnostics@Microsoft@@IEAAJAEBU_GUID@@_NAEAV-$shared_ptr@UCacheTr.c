/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C3D0 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D7A0 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180112F38 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180113160 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x180116490 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180116910 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180119EDC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011B81C (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z @ 0x180107C70 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18010BD88 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEA.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110834 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BD30 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTra.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2,
        char a3,
        __int64 a4,
        unsigned int *a5,
        char a6)
{
  char *v9; // rax
  __int64 v10; // rcx
  Microsoft::Diagnostics::Tracer *v11; // r15
  int TraceBufferSizeBytes; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  int v16; // eax
  unsigned int v17; // ebx
  int started; // ebx
  const GUID *v19; // r8
  const GUID *v20; // r9
  __int64 v21; // rcx
  bool v22; // [rsp+40h] [rbp-428h] BYREF
  char v23[8]; // [rsp+48h] [rbp-420h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-418h] BYREF
  int v25[2]; // [rsp+58h] [rbp-410h] BYREF
  __int64 v26; // [rsp+60h] [rbp-408h]
  int v27; // [rsp+68h] [rbp-400h] BYREF
  int v28; // [rsp+6Ch] [rbp-3FCh] BYREF
  int v29; // [rsp+70h] [rbp-3F8h] BYREF
  _BYTE v30[16]; // [rsp+78h] [rbp-3F0h] BYREF
  __int64 v31; // [rsp+88h] [rbp-3E0h] BYREF
  _QWORD v32[2]; // [rsp+90h] [rbp-3D8h] BYREF
  char v33[8]; // [rsp+A0h] [rbp-3C8h] BYREF
  _BYTE v34[504]; // [rsp+A8h] [rbp-3C0h] BYREF
  _BYTE v35[256]; // [rsp+2A0h] [rbp-1C8h] BYREF
  char v36; // [rsp+3A0h] [rbp-C8h]
  char pData[32]; // [rsp+3B0h] [rbp-B8h] BYREF
  const struct _GUID *v38; // [rsp+3D0h] [rbp-98h]
  __int64 v39; // [rsp+3D8h] [rbp-90h]
  __int64 v40; // [rsp+3E0h] [rbp-88h]
  __int64 v41; // [rsp+3E8h] [rbp-80h]
  int *v42; // [rsp+3F0h] [rbp-78h]
  const GUID *v43; // [rsp+3F8h] [rbp-70h]
  int *v44; // [rsp+400h] [rbp-68h]
  const GUID *v45; // [rsp+408h] [rbp-60h]
  int *v46; // [rsp+410h] [rbp-58h]
  const GUID *v47; // [rsp+418h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v32[1] = -2LL;
  v23[0] = a3;
  try
  {
    v32[0] = 0LL;
    v31 = 0LL;
    v24 = 0;
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
      (__int64)v33,
      (__int64)L"TraceSlot_StartTracingFailed_0");
    v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(char **)v9;
    *(_QWORD *)v25 = L"TraceSlot";
    v26 = 9LL;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&v9[2 * v10] );
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      245,
      2 * v10,
      (__int64)v9);
    *(_QWORD *)v25 = L"ScenarioID";
    v26 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      251,
      16,
      (__int64)a2);
    *(_QWORD *)v25 = L"IsResume";
    v26 = 8LL;
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      249,
      1,
      (__int64)v23);
    *(_QWORD *)v25 = L"IsShutdownTrace";
    v26 = 15LL;
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      249,
      1,
      (__int64)&a6);
    *(_QWORD *)v25 = L"Hash";
    v26 = 4LL;
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      246,
      8,
      *(_QWORD *)a4 + 40LL);
    *(_QWORD *)v25 = L"TotalUtcTraceBufferBytes";
    v26 = 24LL;
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      246,
      8,
      (__int64)v32);
    *(_QWORD *)v25 = L"AvailableUtcTraceBufferBytes";
    v26 = 28LL;
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      246,
      8,
      (__int64)&v31);
    *(_QWORD *)v25 = L"RequiredUtcTraceBufferBytes";
    v26 = 27LL;
    JsonBuilder::AddValue(
      (unsigned int)v34,
      (unsigned int)v30,
      0,
      (unsigned int)v35,
      (__int64)v25,
      246,
      4,
      (__int64)&v24);
    v36 = 1;
    v11 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + (a6 != 0 ? 0x68 : 0) + 328);
    TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
                             this,
                             (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*(_QWORD *)a4 + 40LL),
                             &v24);
    v13 = TraceBufferSizeBytes;
    if ( TraceBufferSizeBytes >= 0 )
    {
      v16 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
              (__int64)*(&xmmword_18026EAD8 + 1),
              *((_DWORD *)this + 138),
              v24,
              *(_BYTE *)(*(_QWORD *)a4 + 16LL),
              v32,
              &v31);
      v17 = v16;
      if ( v16 >= 0 )
      {
        *a5 = v24;
        v22 = 0;
        started = Microsoft::Diagnostics::Tracer::StartTracing(
                    v11,
                    a2,
                    (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*(_QWORD *)a4 + 40LL),
                    *(_BYTE *)(*(_QWORD *)a4 + 17LL),
                    &v22);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
        {
          v38 = a2;
          v39 = 16LL;
          v21 = *(_QWORD *)a4;
          v40 = *(_QWORD *)a4 + 40LL;
          v41 = 8LL;
          v28 = *(_DWORD *)(v21 + 32);
          v42 = &v28;
          v43 = v20;
          v29 = 0;
          v44 = &v29;
          v45 = v20;
          v27 = started;
          v46 = &v27;
          v47 = v20;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7E17, v19, v20, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( (started & 0x1FFF0000) == 0x5580000 )
          Microsoft::Diagnostics::Tracer::CancelTracing((char *)this + 328, 0LL);
        if ( started >= 0 )
        {
          if ( !a6 )
            Microsoft::Diagnostics::RunningTraceInfo::Commit(
              (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
              v23[0],
              v22,
              a4);
          v36 = 0;
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v33);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x43E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)started);
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v33);
          result = (unsigned int)started;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x427,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v33);
        result = v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x422,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)TraceBufferSizeBytes);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v33);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x44A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v14);
  }
  return result;
}
