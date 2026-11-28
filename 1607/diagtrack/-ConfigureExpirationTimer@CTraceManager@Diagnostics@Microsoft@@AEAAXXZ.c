/*
 * XREFs of ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800058A4
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180005FF0 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9E9C (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x1800EF1F0 (-OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180016FAC (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180017030 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1800EEC7C (-CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::CTraceManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // r8
  char v6; // di
  unsigned int i; // ebx
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  bool IsSlotOwned; // al
  int v11; // ebx
  void *v12; // rbx
  int v13; // r8d
  unsigned int v14; // [rsp+30h] [rbp-A8h] BYREF
  _DWORD v15[8]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-80h]
  _BYTE v17[32]; // [rsp+60h] [rbp-78h] BYREF
  unsigned int *v18; // [rsp+80h] [rbp-58h]
  __int64 v19; // [rsp+88h] [rbp-50h]
  _BYTE pData[32]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v16 = -2LL;
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFA8, 0LL, 0LL) )
    {
      v5 = 0xFFFFFFFFLL;
      v14 = -1;
      v6 = 0;
      for ( i = 0; i < 3; ++i )
      {
        v8 = *((_QWORD *)this + i + 1);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) / 0x2710uLL;
        IsSlotOwned = Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*((Microsoft::Diagnostics::CTraceSlot **)this
                                                                      + i
                                                                      + 1));
        v5 = v14;
        if ( IsSlotOwned && (unsigned int)v9 < v14 )
        {
          v5 = (unsigned int)v9;
          v14 = v9;
          v6 = 1;
        }
      }
      if ( v6 )
      {
        v5 = (unsigned int)(v5 + 5000);
        v14 = v5;
      }
      v11 = 0;
      if ( v6 )
      {
        v11 = Microsoft::Diagnostics::Utils::CalculateTolerance((unsigned int)v5);
        v5 = (unsigned int)(v11 + v13);
        v14 = v5;
      }
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100002) != 0
        && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        v18 = &v14;
        v19 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801707E1, (LPCGUID)v5, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v17);
        LODWORD(v5) = v14;
      }
      v15[0] = v5;
      v15[1] = v5;
      v15[2] = v5;
      v15[3] = v5;
      v15[4] = v5;
      v15[5] = v5;
      v15[6] = v11;
      v12 = (void *)*((_QWORD *)qword_1801CEFA8 + 11);
      Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
        xmmword_1801CF040,
        v12,
        (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v15);
      Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, v12, 1);
    }
    else if ( (unsigned int)hProvider > 4
           && (qword_1801CD860 & 0x100002) != 0
           && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017083C, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)a4);
  }
}
