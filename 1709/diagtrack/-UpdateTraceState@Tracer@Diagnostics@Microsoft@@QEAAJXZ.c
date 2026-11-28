/*
 * XREFs of ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110F88
 * Callers:
 *     ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C8D0 (-OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F688 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::UpdateTraceState(Microsoft::Diagnostics::Tracer *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  _BYTE v12[768]; // [rsp+50h] [rbp-358h] BYREF
  char v13; // [rsp+350h] [rbp-58h]
  _BYTE pData[32]; // [rsp+360h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+380h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v12, (__int64)L"Tracer_FailedToUpdateTrace_0");
  v13 = 1;
  v5 = Microsoft::Diagnostics::Tracer::InitializeWpr(this, v2, v3, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !*((_QWORD *)this + 10) )
      goto LABEL_12;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
    {
      v8 = (const WCHAR *)this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v8 = *(const WCHAR **)this;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v8);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8355, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 80LL))(
           *((_QWORD *)this + 9),
           *((_QWORD *)this + 10));
    v6 = v5;
    if ( v5 >= 0 )
    {
LABEL_12:
      v6 = 0;
      v13 = 0;
      goto LABEL_13;
    }
    v7 = 438LL;
  }
  else
  {
    v7 = 423LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v12);
  return v6;
}
