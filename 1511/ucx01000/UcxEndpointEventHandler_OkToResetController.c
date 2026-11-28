/*
 * XREFs of UcxEndpointEventHandler_OkToResetController @ 0x1C00130C0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointEventHandler_OkToResetController(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 924), 0xFFFFFFFF) == 1 )
    StateMachineEngine_EventAdd((_QWORD *)(v1 + 416), 0xEBE40081);
  return 0LL;
}
