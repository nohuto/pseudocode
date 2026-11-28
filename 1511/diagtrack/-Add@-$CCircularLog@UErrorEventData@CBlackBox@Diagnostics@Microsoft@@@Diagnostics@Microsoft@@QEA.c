/*
 * XREFs of ?Add@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUErrorEventData@CBlackBox@23@@Z @ 0x18002CB80
 * Callers:
 *     ?LogError@CBlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x18002CA80 (-LogError@CBlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::Add(
        volatile signed __int32 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int16 CurrentThreadId; // bp
  __int16 v6; // si
  __int64 v7; // rdi
  __int64 v8; // rbx
  DWORD result; // eax

  v4 = _InterlockedExchangeAdd(a1 + 6, 1u) % (unsigned int)((*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 36LL);
  CurrentThreadId = GetCurrentThreadId();
  v6 = _InterlockedExchangeAdd((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence, 1u);
  v7 = 9 * v4;
  v8 = *(_QWORD *)a1;
  *(_OWORD *)(v8 + 4 * v7 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(v8 + 4 * v7 + 24) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(v8 + 4 * v7 + 32) = *(_DWORD *)(a2 + 24);
  result = GetTickCount();
  *(_WORD *)(v8 + 4 * v7 + 4) = v6 + 1;
  *(_WORD *)(v8 + 4 * v7 + 6) = CurrentThreadId;
  *(_DWORD *)(v8 + 4 * v7) = result;
  return result;
}
