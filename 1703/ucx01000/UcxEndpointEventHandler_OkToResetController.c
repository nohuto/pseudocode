/*
 * XREFs of UcxEndpointEventHandler_OkToResetController @ 0x1C0013E50
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointEventHandler_OkToResetController(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 972), 0xFFFFFFFF) == 1 )
    StateMachineEngine_EventAdd((_QWORD *)(v1 + 464), 0xEBE40081);
  return 0LL;
}
