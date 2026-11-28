/*
 * XREFs of IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C022FA60
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C022F6D8 (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C018C254 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C018CAFC (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     ReferenceAdd @ 0x1C018EEA8 (ReferenceAdd.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C0230218 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C02308A8 (IPSecLookupInboundWireConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketIcmpError(_OWORD *a1, struct _NET_BUFFER *a2, __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int8 *DataBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // r14d
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // r8d
  struct _LOCK_STATE_EX v21; // [rsp+30h] [rbp-79h] BYREF
  struct _LOCK_STATE_EX v22; // [rsp+34h] [rbp-75h] BYREF
  int v23; // [rsp+38h] [rbp-71h] BYREF
  struct _NET_BUFFER *v24; // [rsp+40h] [rbp-69h]
  _BYTE v25[8]; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v26[5]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE Storage[40]; // [rsp+A0h] [rbp-9h] BYREF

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
    v13 = a1[64];
    v26[0] = a1[63];
    v14 = a1[65];
    v26[1] = v13;
    v15 = a1[66];
    v26[2] = v14;
    v26[3] = v15;
    IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v10 + 28), 0, v11, (__int64)v26);
    WfpAcquireFastReadLock(&gNsConnDbLock, &v22);
    WfpAcquireFastReadLock(gIPsecHashtableLock, &v21);
    v7 = IPSecLookupInboundWireConnectionEntry(v26);
    WfpReleaseFastWriteLock(gIPsecHashtableLock, &v21);
    if ( v7 )
      ReferenceAdd(v16, (volatile signed __int32 *)(v7 + 80));
    WfpReleaseFastWriteLock(&gNsConnDbLock, &v22);
    if ( !v7 )
      goto LABEL_11;
    IPSecNsTranslateTransportHeaderWireToHost(v17, v11, v7, v10 + 28, 0, (__int64)&v23);
    v18 = (__int64)v24;
    v19 = v23 + (unsigned __int16)~*(_WORD *)(v10 + 2);
    *(_WORD *)(v10 + 2) = ~(v19 + HIWORD(v19) + ((unsigned int)((unsigned __int16)v19 + HIWORD(v19)) >> 16));
    IPSecSetICMPErrorToNetBuffer(v18, v10, (__int64)v25);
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
