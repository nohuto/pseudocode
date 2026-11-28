/*
 * XREFs of ?Add@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTraceEventData@CBlackBox@23@@Z @ 0x1800F2D28
 * Callers:
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E43C (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::Add(
        volatile signed __int32 *a1,
        __int64 a2)
{
  unsigned __int32 v4; // edi
  __int64 v5; // rbx
  __int16 CurrentThreadId; // bp
  __int16 v7; // si
  __int64 v8; // xmm1_8
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdi
  ULONGLONG result; // rax

  v4 = _InterlockedExchangeAdd(a1 + 6, 1u);
  v5 = (*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 40LL;
  CurrentThreadId = GetCurrentThreadId();
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence, 1u);
  v8 = *(_QWORD *)(a2 + 16);
  v9 = v4 % (unsigned int)v5;
  v10 = *(_QWORD *)a1;
  v11 = 5 * v9;
  *(_OWORD *)(v10 + 8 * v11 + 16) = *(_OWORD *)a2;
  *(_QWORD *)(v10 + 8 * v11 + 32) = v8;
  result = GetTickCount64();
  *(_WORD *)(v10 + 8 * v11 + 8) = v7 + 1;
  *(_WORD *)(v10 + 8 * v11 + 10) = CurrentThreadId;
  *(_QWORD *)(v10 + 8 * v11) = result;
  return result;
}
