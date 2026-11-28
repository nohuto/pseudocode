/*
 * XREFs of FlSetBlockTreeStatus @ 0x1C019FAA4
 * Callers:
 *     FlInitiateOffload @ 0x1C019F5A0 (FlInitiateOffload.c)
 *     FlInvalidateOffloadState @ 0x1C019F6E0 (FlInvalidateOffloadState.c)
 *     FlQueryOffloadState @ 0x1C019F7A0 (FlQueryOffloadState.c)
 *     FlTerminateOffload @ 0x1C019FAE0 (FlTerminateOffload.c)
 *     FlUpdateOffloadState @ 0x1C019FC30 (FlUpdateOffloadState.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C017826C (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetBlockTreeStatus(__int64 a1)
{
  __int64 result; // rax

  for ( result = a1; result; result = *(_QWORD *)(FlSetDependentBlockStatus(result, 0xC0000184) + 8) )
    ;
  return result;
}
