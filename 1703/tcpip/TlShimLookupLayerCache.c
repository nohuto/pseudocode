/*
 * XREFs of TlShimLookupLayerCache @ 0x1C007A0CC
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall TlShimLookupLayerCache(__int64 a1, __int16 a2, int a3)
{
  __int64 *v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 *v9; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  v6 = *(__int64 **)(a1 + 312);
  if ( !v6 )
  {
LABEL_2:
    v7 = 0LL;
    goto LABEL_3;
  }
  v9 = *(__int64 **)(a1 + 312);
  do
  {
    v7 = (volatile signed __int32 *)v9;
    if ( *((_WORD *)v9 + 24) == a2 )
      break;
    v9 = (__int64 *)*v9;
    v7 = 0LL;
  }
  while ( v9 != v6 );
  if ( v7 )
  {
    if ( *((_DWORD *)v7 + 10) == a3 )
    {
      _InterlockedIncrement(v7 + 13);
      goto LABEL_3;
    }
    goto LABEL_2;
  }
LABEL_3:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v7;
}
