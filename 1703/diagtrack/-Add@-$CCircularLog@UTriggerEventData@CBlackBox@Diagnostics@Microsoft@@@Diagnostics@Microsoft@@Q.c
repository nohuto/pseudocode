/*
 * XREFs of ?Add@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTriggerEventData@CBlackBox@23@@Z @ 0x1800F2DDC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::Add(
        __int64 a1,
        _OWORD *a2)
{
  unsigned __int32 v4; // ebp
  __int64 v5; // rbx
  __int16 CurrentThreadId; // si
  __int16 v7; // di
  __int64 v8; // rbx
  ULONGLONG result; // rax

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
  v5 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 48LL;
  CurrentThreadId = GetCurrentThreadId();
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence, 1u);
  v8 = *(_QWORD *)a1 + 48LL * (v4 % (unsigned int)v5);
  *(_OWORD *)(v8 + 12) = *a2;
  *(_OWORD *)(v8 + 28) = a2[1];
  result = GetTickCount64();
  *(_WORD *)(v8 + 10) = CurrentThreadId;
  *(_QWORD *)v8 = result;
  *(_WORD *)(v8 + 8) = v7 + 1;
  return result;
}
