/*
 * XREFs of ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000F55C
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010BCC8 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180143668 (-OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1801430F4 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::CTraceManager *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  unsigned int v5; // edi
  char v6; // si
  unsigned int i; // ebx
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int *v12; // rdi
  __int64 j; // rcx
  void *v14; // rdi
  const GUID *v15; // r8
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int v18; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-B0h]
  _BYTE v20[32]; // [rsp+40h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-88h]
  char v22[32]; // [rsp+68h] [rbp-80h] BYREF
  unsigned int *v23; // [rsp+88h] [rbp-60h]
  __int64 v24; // [rsp+90h] [rbp-58h]
  char pData[32]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
    {
      v5 = -1;
      v18 = -1;
      v6 = 0;
      for ( i = 0; i < 3; ++i )
      {
        v8 = *((_QWORD *)this + i + 1);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) / 0x2710uLL;
        v5 = v18;
        if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*((Microsoft::Diagnostics::CTraceSlot **)this + i + 1))
          && (unsigned int)v9 < v18 )
        {
          v5 = v9;
          v18 = v9;
          v6 = 1;
        }
      }
      if ( v6 )
      {
        v5 += 5000;
        v18 = v5;
      }
      v10 = 0;
      if ( v6 )
      {
        v10 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v5);
        v5 += v10;
        v18 = v5;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v23 = &v18;
        v24 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0D1E, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v22);
        v5 = v18;
      }
      v11 = v5;
      v12 = (unsigned int *)v20;
      for ( j = 8LL; j; --j )
        *v12++ = v11;
      v21 = v10;
      v14 = (void *)*((_QWORD *)xmmword_18024C4C8 + 12);
      Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
        *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
        v14,
        (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v20);
      Microsoft::Diagnostics::CSystemStateManager::SetTimer(
        *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
        v14,
        1);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0DFF, v15, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)a4);
  }
}
