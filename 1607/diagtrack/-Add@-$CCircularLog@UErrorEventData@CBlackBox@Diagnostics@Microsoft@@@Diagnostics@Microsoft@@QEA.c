/*
 * XREFs of ?Add@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUErrorEventData@CBlackBox@23@@Z @ 0x180019930
 * Callers:
 *     ?LogError@CBlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800195C0 (-LogError@CBlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::Add(
        volatile signed __int32 *a1,
        __int64 a2)
{
  unsigned __int32 v4; // edi
  __int64 v5; // rbx
  __int16 CurrentThreadId; // bp
  __int16 v7; // si
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdi
  ULONGLONG result; // rax

  v4 = _InterlockedExchangeAdd(a1 + 6, 1u);
  v5 = (*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 40LL;
  CurrentThreadId = GetCurrentThreadId();
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence, 1u);
  v8 = v4 % (unsigned int)v5;
  v9 = *(_QWORD *)a1;
  v10 = 5 * v8;
  *(_OWORD *)(v9 + 8 * v10 + 12) = *(_OWORD *)a2;
  *(_QWORD *)(v9 + 8 * v10 + 28) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(v9 + 8 * v10 + 36) = *(_DWORD *)(a2 + 24);
  result = GetTickCount64();
  *(_WORD *)(v9 + 8 * v10 + 8) = v7 + 1;
  *(_WORD *)(v9 + 8 * v10 + 10) = CurrentThreadId;
  *(_QWORD *)(v9 + 8 * v10) = result;
  return result;
}
