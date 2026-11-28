/*
 * XREFs of ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18010B600
 * Callers:
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180111880 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011BA60 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@W4ThrottleOptions@TraceStateOptions@23@W4AutoTraceOptions@623@@Z @ 0x180108524 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@W4ThrottleOptions@Tr.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180118234 (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011BD04 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // esi
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  bool v10; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-60h]
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  bool *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  __int64 v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11 = -2LL;
  try
  {
    v4 = 0;
    if ( !*(_BYTE *)(a1 + 61) || !a2[2] )
    {
      v4 = Microsoft::Diagnostics::Tracer::CancelTracing(a1 + 328, (unsigned int)a2[2]);
      if ( !a2[2] && *(_DWORD *)(a1 + 552) == 2 )
        Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys();
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v10 = *a2 == 0;
      v13 = &v10;
      v14 = 1;
      v15 = 0;
      v16 = a1 + 24;
      v17 = 8;
      v18 = 0;
      TlgWrite(v5, &unk_1801E7E85, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !a2[3] )
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(a1 + 8));
    Microsoft::Diagnostics::TraceManager::OnTraceStopped(
      (__int64)*(&xmmword_18026EAD8 + 1),
      *(_DWORD *)(a1 + 552),
      a2[1],
      a2[4]);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3F2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v8);
  }
  return result;
}
