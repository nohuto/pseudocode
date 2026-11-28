/*
 * XREFs of FlSetBlockTreeStatus @ 0x1C0178E30
 * Callers:
 *     FlInitiateOffload @ 0x1C0178950 (FlInitiateOffload.c)
 *     FlInvalidateOffloadState @ 0x1C0178A80 (FlInvalidateOffloadState.c)
 *     FlQueryOffloadState @ 0x1C0178B40 (FlQueryOffloadState.c)
 *     FlTerminateOffload @ 0x1C0178E60 (FlTerminateOffload.c)
 *     FlUpdateOffloadState @ 0x1C0178FA0 (FlUpdateOffloadState.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C015C29C (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetBlockTreeStatus(__int64 a1)
{
  __int64 result; // rax

  for ( result = a1; result; result = *(_QWORD *)(FlSetDependentBlockStatus(result, 0xC0000184) + 8) )
    ;
  return result;
}
