/*
 * XREFs of ?Add@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTriggerEventData@CBlackBox@23@@Z @ 0x1800BD868
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::Add(
        volatile signed __int32 *a1,
        _OWORD *a2)
{
  __int64 v4; // rbx
  __int16 CurrentThreadId; // bp
  __int16 v6; // si
  __int64 v7; // rdi
  __int64 v8; // rbx
  DWORD result; // eax

  v4 = _InterlockedExchangeAdd(a1 + 6, 1u) % (unsigned int)((*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 40LL);
  CurrentThreadId = GetCurrentThreadId();
  v6 = _InterlockedExchangeAdd((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence, 1u);
  v7 = 5 * v4;
  v8 = *(_QWORD *)a1;
  *(_OWORD *)(v8 + 8 * v7 + 8) = *a2;
  *(_OWORD *)(v8 + 8 * v7 + 24) = a2[1];
  result = GetTickCount();
  *(_WORD *)(v8 + 8 * v7 + 4) = v6 + 1;
  *(_WORD *)(v8 + 8 * v7 + 6) = CurrentThreadId;
  *(_DWORD *)(v8 + 8 * v7) = result;
  return result;
}
