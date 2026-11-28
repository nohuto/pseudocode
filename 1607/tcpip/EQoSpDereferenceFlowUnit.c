/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C00B9570
 * Callers:
 *     EQoSCleanupQoSProfile @ 0x1C00B9514 (EQoSCleanupQoSProfile.c)
 *     EQoSUpdateQoSProfile @ 0x1C0156568 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00B95B0 (ExFreeToNPagedLookasideList.c)
 *     EQoSDeleteQoSFlow @ 0x1C00B95EC (EQoSDeleteQoSFlow.c)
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
