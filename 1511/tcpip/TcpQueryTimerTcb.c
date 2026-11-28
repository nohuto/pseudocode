/*
 * XREFs of TcpQueryTimerTcb @ 0x1C0116908
 * Callers:
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 *     TcpDisconnectTimeout @ 0x1C0119490 (TcpDisconnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0127D60 (TcpTcbReassemblyRateTimeout.c)
 *     TcpCopyDelegatedState @ 0x1C012823C (TcpCopyDelegatedState.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012C2F0 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryTimerTcb(__int64 a1, char a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 732);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  result = (unsigned int)(v3 - a3);
  if ( (int)result < 0 )
    return 0LL;
  return result;
}
