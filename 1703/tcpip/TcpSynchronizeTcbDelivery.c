/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x1C0123678
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpSynchronizeTcbDelivery(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rax

  v3 = (unsigned __int64)*a2 << 7;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v3 + 16);
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(v4 + 162) )
  {
    v5 = *(_QWORD *)(v4 + 128);
    if ( (*(_DWORD *)(a1 + 612) & 0x4000) != 0 )
      ++*(_DWORD *)(v5 + v3 + 112);
    else
      ++*(_DWORD *)(v5 + v3 + 116);
  }
  if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    TcpCreateAndConnectTcbComplete((unsigned int *)a1, 0);
  else
    TcpCreateAndAcceptTcbComplete((unsigned __int16 *)a1, (__int64)a2, a3);
}
