/*
 * XREFs of TlShimLookupLayerCache @ 0x1C0145378
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall TlShimLookupLayerCache(__int64 a1, __int16 a2, int a3)
{
  __int64 *v6; // rcx
  __int64 *v7; // rax
  volatile signed __int32 *v8; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  v6 = *(__int64 **)(a1 + 312);
  if ( !v6 )
    goto LABEL_8;
  v7 = *(__int64 **)(a1 + 312);
  do
  {
    v8 = (volatile signed __int32 *)v7;
    if ( *((_WORD *)v7 + 24) == a2 )
      break;
    v7 = (__int64 *)*v7;
    v8 = 0LL;
  }
  while ( v7 != v6 );
  if ( v8 )
  {
    if ( *((_DWORD *)v8 + 10) == a3 )
    {
      _InterlockedIncrement(v8 + 13);
      goto LABEL_9;
    }
LABEL_8:
    v8 = 0LL;
  }
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v8;
}
