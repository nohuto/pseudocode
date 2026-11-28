/*
 * XREFs of CleanupConnectionBlock @ 0x1C0124E34
 * Callers:
 *     OlmPrecludeOffload @ 0x1C012626C (OlmPrecludeOffload.c)
 *     OlmReinstateConnection @ 0x1C0126840 (OlmReinstateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     OlmCleanupTimerOcb @ 0x1C0125440 (OlmCleanupTimerOcb.c)
 */

__int64 __fastcall CleanupConnectionBlock(__int64 a1)
{
  __int64 v2; // r8
  int v3; // r9d
  __int64 result; // rax

  OlmCleanupTimerOcb();
  OlmDereferenceInterface(*(_QWORD *)(a1 + 56), 4465, v2, v3);
  result = TcpDereferenceTcb(*(_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 80) |= 2u;
  return result;
}
