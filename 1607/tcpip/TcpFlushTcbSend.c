/*
 * XREFs of TcpFlushTcbSend @ 0x1C011B6C0
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFlushTcbSend(__int64 a1, int a2, _QWORD *a3, unsigned int a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 result; // rax

  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 272);
    if ( !v4 )
      break;
    *(_QWORD *)(a1 + 272) = *(_QWORD *)v4;
    *(_DWORD *)(v4 + 56) = a2;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 60), 0xFFFFFFFF) == 1 )
    {
      *a3 = v4;
      a3 = (_QWORD *)v4;
    }
  }
  *a3 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(*(_QWORD *)(v5 + 128) + ((unsigned __int64)a4 << 7) + 64) -= *(_QWORD *)(a1 + 264);
  result = *(unsigned int *)(a1 + 124);
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 128) = result;
  return result;
}
