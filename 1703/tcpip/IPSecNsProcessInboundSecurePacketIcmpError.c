/*
 * XREFs of IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0219B44
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C02197EC (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C017E364 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C017F094 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     ReferenceAdd @ 0x1C0180618 (ReferenceAdd.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C021A2E0 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C021D79C (IPSecLookupInboundWireConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketIcmpError(__int64 a1, struct _NET_BUFFER *a2, __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int8 *DataBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // esi
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // rcx
  unsigned int v20; // r8d
  struct _LOCK_STATE_EX v22; // [rsp+30h] [rbp-79h] BYREF
  int v23; // [rsp+34h] [rbp-75h] BYREF
  struct _NET_BUFFER *v24; // [rsp+38h] [rbp-71h]
  char v25[16]; // [rsp+40h] [rbp-69h] BYREF
  _OWORD v26[5]; // [rsp+50h] [rbp-59h] BYREF
  char Storage[40]; // [rsp+A0h] [rbp-9h] BYREF

  v24 = a2;
  v6 = 0LL;
  memset(v26, 0, sizeof(v26));
  v7 = 0LL;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(a2, 0x24u, Storage, 4u, 0);
  v10 = (__int64)DataBuffer;
  if ( DataBuffer )
  {
    v11 = DataBuffer[17];
    if ( v11 > 0x11 )
      goto LABEL_11;
    v12 = 131138;
    if ( !_bittest(&v12, v11) )
      goto LABEL_11;
    v13 = *(_OWORD *)(a1 + 952);
    v26[0] = *(_OWORD *)(a1 + 936);
    v14 = *(_OWORD *)(a1 + 968);
    v26[1] = v13;
    v15 = *(_OWORD *)(a1 + 984);
    v26[2] = v14;
    v26[3] = v15;
    IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v10 + 28), 0, v11, (__int64)v26);
    WfpAcquireFastReadLock(&gNsConnDbLock, &v22);
    v16 = IPSecLookupInboundWireConnectionEntry(v26);
    v7 = v16;
    if ( v16 )
      ReferenceAdd(v17, (volatile signed __int32 *)(v16 + 80));
    WfpReleaseFastWriteLock(&gNsConnDbLock, &v22);
    if ( !v7 )
      goto LABEL_11;
    IPSecNsTranslateTransportHeaderWireToHost(v18, v11, v7, v10 + 28, 0, (__int64)&v23);
    v19 = (__int64)v24;
    v20 = v23 + (unsigned __int16)~*(_WORD *)(v10 + 2);
    *(_WORD *)(v10 + 2) = ~(v20 + HIWORD(v20) + ((unsigned int)((unsigned __int16)v20 + HIWORD(v20)) >> 16));
    IPSecSetICMPErrorToNetBuffer(v19, v10, (__int64)v25);
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
  }
  if ( v6 )
  {
    *a3 = 0LL;
    goto LABEL_12;
  }
LABEL_11:
  *a3 = v7;
LABEL_12:
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecNsProcessInboundSecurePacketIcmpError");
  return v6;
}
