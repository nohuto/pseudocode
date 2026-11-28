/*
 * XREFs of UcxEndpointEventHandler_OkToResetControllerAndPauseSM @ 0x1C0013100
 * Callers:
 *     UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x1C00137B0 (UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointEventHandler_OkToResetControllerAndPauseSM(__int64 a1)
{
  __int64 v1; // rcx

  *(_BYTE *)(a1 + 659) = 1;
  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 924), 0xFFFFFFFF) == 1 )
    StateMachineEngine_EventAdd((_QWORD *)(v1 + 416), 0xEBE40081);
  return 3957325856LL;
}
