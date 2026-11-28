/*
 * XREFs of CleanupConnectionBlock @ 0x1C012430C
 * Callers:
 *     OlmPrecludeOffload @ 0x1C01256A8 (OlmPrecludeOffload.c)
 *     OlmReinstateConnection @ 0x1C0125CA0 (OlmReinstateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     OlmCleanupTimerOcb @ 0x1C01248F4 (OlmCleanupTimerOcb.c)
 */

__int64 __fastcall CleanupConnectionBlock(__int64 a1)
{
  __int64 result; // rax

  OlmCleanupTimerOcb();
  OlmDereferenceInterface(*(PVOID *)(a1 + 56), 4478);
  result = TcpDereferenceTcb(*(_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 80) |= 2u;
  return result;
}
