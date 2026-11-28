/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon @ 0x1C0205A5C
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C020589C (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0205938 (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ReferenceAdd @ 0x1C00C64D0 (ReferenceAdd.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSetHeaderToNetBuffer @ 0x1C01785B8 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C01792BC (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C0206344 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecCreateNsConnentryInbound @ 0x1C02093DC (IPSecCreateNsConnentryInbound.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C0209578 (IPSecLookupInboundWireConnectionEntry.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C020B3F0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C020B4D8 (IPSecReleaseWriteLockHashTable.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketCommon(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  __int64 v8; // rdi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // ecx
  struct _LOCK_STATE_EX v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  char v19[16]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v20[80]; // [rsp+58h] [rbp-11h] BYREF
  char v21; // [rsp+C8h] [rbp+5Fh] BYREF

  v8 = 0LL;
  memset(&v20[4], 0, 0x4CuLL);
  v10 = *(_OWORD *)(a1 + 952);
  *(_OWORD *)v20 = *(_OWORD *)(a1 + 936);
  v11 = *(_OWORD *)(a1 + 968);
  *(_OWORD *)&v20[16] = v10;
  v12 = *(_OWORD *)(a1 + 984);
  *(_OWORD *)&v20[32] = v11;
  *(_OWORD *)&v20[48] = v12;
  IPSecPopulateNsConnectionStateFromPacketHeader(a4, 1, a2, (__int64)v20);
  WfpAcquireFastWriteLock(&gNsConnDbLock, &v17);
  IPSecAcquireWriteLockHashTable(&v21);
  v18 = IPSecLookupInboundWireConnectionEntry(v20);
  v13 = v18;
  if ( !v18 )
  {
    v8 = IPSecCreateNsConnentryInbound(v20, &v18);
    if ( v8 )
    {
      IPSecReleaseWriteLockHashTable(&v21);
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v17);
      *a5 = 0LL;
      goto LABEL_7;
    }
    v13 = v18;
  }
  IPSecReleaseWriteLockHashTable(&v21);
  ReferenceAdd(v14, (volatile signed __int32 *)(v13 + 80));
  WfpReleaseFastWriteLock(&gNsConnDbLock, &v17);
  IPSecNsTranslateTransportHeaderWireToHost(v15, a2, v13, (_DWORD)a4, 1, (__int64)&v18);
  IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)v19);
  *a5 = v13;
LABEL_7:
  if ( v8 )
    WfpReportErrorIPSec(v8, (int)"IPSecNsProcessInboundSecurePacketCommon");
  return v8;
}
