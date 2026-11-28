/*
 * XREFs of FlSetBlockTreeStatus @ 0x1C0186C70
 * Callers:
 *     FlInitiateOffload @ 0x1C0186790 (FlInitiateOffload.c)
 *     FlInvalidateOffloadState @ 0x1C01868C0 (FlInvalidateOffloadState.c)
 *     FlQueryOffloadState @ 0x1C0186980 (FlQueryOffloadState.c)
 *     FlTerminateOffload @ 0x1C0186CA0 (FlTerminateOffload.c)
 *     FlUpdateOffloadState @ 0x1C0186DE0 (FlUpdateOffloadState.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C0167EDC (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetBlockTreeStatus(__int64 a1)
{
  __int64 result; // rax

  for ( result = a1; result; result = *(_QWORD *)(FlSetDependentBlockStatus(result, 0xC0000184) + 8) )
    ;
  return result;
}
