/*
 * XREFs of CleanupConnectionBlock @ 0x1C012AFFC
 * Callers:
 *     OlmPrecludeOffload @ 0x1C012C660 (OlmPrecludeOffload.c)
 *     OlmReinstateConnection @ 0x1C012CC58 (OlmReinstateConnection.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     OlmCleanupTimerOcb @ 0x1C012B6DC (OlmCleanupTimerOcb.c)
 */

__int64 __fastcall CleanupConnectionBlock(__int64 a1)
{
  __int64 result; // rax

  OlmCleanupTimerOcb();
  OlmDereferenceInterface(*(PVOID *)(a1 + 56), 4493);
  result = TcpDereferenceTcb(*(_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 80) |= 2u;
  return result;
}
