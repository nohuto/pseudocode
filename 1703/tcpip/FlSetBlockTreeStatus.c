/*
 * XREFs of FlSetBlockTreeStatus @ 0x1C018E604
 * Callers:
 *     FlInitiateOffload @ 0x1C018E100 (FlInitiateOffload.c)
 *     FlInvalidateOffloadState @ 0x1C018E240 (FlInvalidateOffloadState.c)
 *     FlQueryOffloadState @ 0x1C018E300 (FlQueryOffloadState.c)
 *     FlTerminateOffload @ 0x1C018E640 (FlTerminateOffload.c)
 *     FlUpdateOffloadState @ 0x1C018E790 (FlUpdateOffloadState.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C016CC10 (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetBlockTreeStatus(__int64 a1)
{
  __int64 result; // rax

  for ( result = a1; result; result = *(_QWORD *)(FlSetDependentBlockStatus(result, 0xC0000184) + 8) )
    ;
  return result;
}
