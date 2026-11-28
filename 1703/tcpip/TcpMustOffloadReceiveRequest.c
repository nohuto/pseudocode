/*
 * XREFs of TcpMustOffloadReceiveRequest @ 0x1C012D7B4
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C012CA5C (TcpAllowOffloadReceiveRequest.c)
 *     TcpMustNotOffloadReceiveRequest @ 0x1C012D780 (TcpMustNotOffloadReceiveRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMustOffloadReceiveRequest(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 474) & 0x20) != 0 )
    return 1LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 384) + 64LL) & 1) != 0 )
    return 1LL;
  result = 0LL;
  if ( !a2 )
    return 1LL;
  return result;
}
