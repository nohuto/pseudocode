/*
 * XREFs of ConvertAfAddressToSockaddr @ 0x1C012C1E0
 * Callers:
 *     TcpNotifyRetransmitTimeout @ 0x1C00BE2D8 (TcpNotifyRetransmitTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertAfAddressToSockaddr(unsigned __int16 a1, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax

  result = a1;
  if ( a1 == 2 )
  {
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    result = *a2;
    *(_DWORD *)(a3 + 4) = result;
  }
  else if ( a1 == 23 )
  {
    result = 0LL;
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 24) = 0;
    *(_OWORD *)(a3 + 8) = *(_OWORD *)a2;
  }
  *(_WORD *)a3 = a1;
  return result;
}
