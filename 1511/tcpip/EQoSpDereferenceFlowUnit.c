/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C00B1FB4
 * Callers:
 *     EQoSCleanupQoSProfile @ 0x1C00B1F58 (EQoSCleanupQoSProfile.c)
 *     EQoSUpdateQoSProfile @ 0x1C014C5DC (EQoSUpdateQoSProfile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00B1FF4 (ExFreeToNPagedLookasideList.c)
 *     EQoSDeleteQoSFlow @ 0x1C00B2030 (EQoSDeleteQoSFlow.c)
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
