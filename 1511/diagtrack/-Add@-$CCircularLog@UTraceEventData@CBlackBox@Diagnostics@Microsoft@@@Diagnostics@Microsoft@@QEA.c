/*
 * XREFs of ?Add@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTraceEventData@CBlackBox@23@@Z @ 0x1800BD7C8
 * Callers:
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::Add(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int16 CurrentThreadId; // si
  __int16 v6; // di
  __int64 v7; // xmm1_8
  __int64 v8; // rbx
  DWORD result; // eax

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u)
     % (unsigned int)((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5);
  CurrentThreadId = GetCurrentThreadId();
  v6 = _InterlockedExchangeAdd((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence, 1u);
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(_QWORD *)a1 + 32 * v4;
  *(_OWORD *)(v8 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(v8 + 24) = v7;
  result = GetTickCount();
  *(_WORD *)(v8 + 4) = v6 + 1;
  *(_WORD *)(v8 + 6) = CurrentThreadId;
  *(_DWORD *)v8 = result;
  return result;
}
