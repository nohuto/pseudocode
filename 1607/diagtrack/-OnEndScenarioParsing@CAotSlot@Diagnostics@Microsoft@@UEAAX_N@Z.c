/*
 * XREFs of ?OnEndScenarioParsing@CAotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18004D940
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAotSlot::OnEndScenarioParsing(Microsoft::Diagnostics::CAotSlot *this, char a2)
{
  unsigned int v3; // eax
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // eax
  __int64 v7; // [rsp+38h] [rbp-9h] BYREF
  char *v8; // [rsp+40h] [rbp-1h] BYREF
  char v9; // [rsp+48h] [rbp+7h]
  __int64 v10; // [rsp+50h] [rbp+Fh]
  _BYTE v11[32]; // [rsp+58h] [rbp+17h] BYREF
  char *v12; // [rsp+78h] [rbp+37h]
  int v13; // [rsp+80h] [rbp+3Fh]
  int v14; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  char v16; // [rsp+B0h] [rbp+6Fh] BYREF

  v16 = a2;
  v10 = -2LL;
  v8 = (char *)this + 8;
  v3 = _Mtx_lock((Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  std::_Check_C_return(v3);
  v9 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v12 = &v16;
    v13 = 1;
    v14 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801714BA, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v11);
  }
  *((_BYTE *)this + 380) = 0;
  if ( !v16
    && Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    && !(unsigned __int8)Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
                           this,
                           (char *)this + 88,
                           (char *)this + 104,
                           0LL) )
  {
    v7 = 0LL;
    v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this
                                                                                                  + 32LL))(
           this,
           &GUID_NULL,
           &GUID_NULL,
           &v7);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1EB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v6);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
}
