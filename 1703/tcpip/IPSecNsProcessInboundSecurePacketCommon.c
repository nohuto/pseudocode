/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon @ 0x1C02199E0
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C02197EC (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C021988C (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecSetHeaderToNetBuffer @ 0x1C017E334 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C017F094 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     ReferenceAdd @ 0x1C0180618 (ReferenceAdd.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C021A2E0 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecCreateNsConnentryInbound @ 0x1C021D5F4 (IPSecCreateNsConnentryInbound.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C021D79C (IPSecLookupInboundWireConnectionEntry.c)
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
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // ecx
  __int64 v17; // [rsp+38h] [rbp-21h] BYREF
  char v18[8]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v19[80]; // [rsp+48h] [rbp-11h] BYREF
  struct _LOCK_STATE_EX v20; // [rsp+B8h] [rbp+5Fh] BYREF

  v8 = 0LL;
  memset(&v19[4], 0, 0x4CuLL);
  v10 = *(_OWORD *)(a1 + 952);
  *(_OWORD *)v19 = *(_OWORD *)(a1 + 936);
  v11 = *(_OWORD *)(a1 + 968);
  *(_OWORD *)&v19[16] = v10;
  v12 = *(_OWORD *)(a1 + 984);
  *(_OWORD *)&v19[32] = v11;
  *(_OWORD *)&v19[48] = v12;
  IPSecPopulateNsConnectionStateFromPacketHeader(a4, 1, a2, (__int64)v19);
  WfpAcquireFastWriteLock(&gNsConnDbLock, &v20);
  v17 = IPSecLookupInboundWireConnectionEntry(v19);
  v14 = v17;
  if ( !v17 )
  {
    v8 = IPSecCreateNsConnentryInbound(v19, &v17);
    if ( v8 )
    {
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v20);
      *a5 = 0LL;
      goto LABEL_7;
    }
    v14 = v17;
  }
  ReferenceAdd(v13, (volatile signed __int32 *)(v14 + 80));
  WfpReleaseFastWriteLock(&gNsConnDbLock, &v20);
  IPSecNsTranslateTransportHeaderWireToHost(v15, a2, v14, (_DWORD)a4, 1, (__int64)&v17);
  IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)v18);
  *a5 = v14;
LABEL_7:
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecNsProcessInboundSecurePacketCommon");
  return v8;
}
