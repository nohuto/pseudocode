/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C01593F8
 * Callers:
 *     EQoSCleanupQoSProfile @ 0x1C0158A6C (EQoSCleanupQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0158CC8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0158FC0 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x1C0157EA4 (EQoSDeleteQoSFlow.c)
 *     ExFreeToNPagedLookasideList @ 0x1C01583A8 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    if ( (unsigned __int64)(*((_QWORD *)Entry + 4) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow();
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
