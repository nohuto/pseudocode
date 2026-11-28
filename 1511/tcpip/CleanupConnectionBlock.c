/*
 * XREFs of CleanupConnectionBlock @ 0x1C011E9E8
 * Callers:
 *     OlmPrecludeOffload @ 0x1C011FEE0 (OlmPrecludeOffload.c)
 *     OlmReinstateConnection @ 0x1C01204AC (OlmReinstateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     _OlmDereferenceInterface @ 0x1C009DCA4 (_OlmDereferenceInterface.c)
 *     OlmCleanupTimerOcb @ 0x1C011EFAC (OlmCleanupTimerOcb.c)
 */

__int64 __fastcall CleanupConnectionBlock(__int64 a1)
{
  __int64 v2; // r8
  int v3; // r9d
  __int64 result; // rax

  OlmCleanupTimerOcb();
  OlmDereferenceInterface(*(volatile signed __int32 **)(a1 + 56), 4465, v2, v3);
  result = TcpDereferenceTcb(*(_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 80) |= 2u;
  return result;
}
