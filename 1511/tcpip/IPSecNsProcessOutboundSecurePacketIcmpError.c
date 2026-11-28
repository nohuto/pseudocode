/*
 * XREFs of IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C01F4D90
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C01F4C7C (IPSecNsProcessOutboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0003074 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C016B734 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C016C3E4 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecGetICMPErrorFromNetBuffer @ 0x1C01F470C (IPSecGetICMPErrorFromNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C01F5070 (IPSecNsTranslateTransportHeaderHostToWire.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C01F842C (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketIcmpError(
        int a1,
        int a2,
        __int64 a3,
        struct _NET_BUFFER *a4,
        int a5)
{
  __int64 v5; // rdi
  unsigned __int8 *ICMPErrorFromNetBuffer; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned int v12; // r14d
  int v13; // eax
  __int64 v14; // rax
  struct _LOCK_STATE_EX v16; // [rsp+30h] [rbp-91h] BYREF
  __int64 v17; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-81h] BYREF
  _QWORD v19[10]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v20[40]; // [rsp+A0h] [rbp-21h] BYREF

  v5 = 0LL;
  v17 = a3;
  memset(v19, 0, sizeof(v19));
  ICMPErrorFromNetBuffer = (unsigned __int8 *)IPSecGetICMPErrorFromNetBuffer(a4, v20);
  v11 = (__int64)ICMPErrorFromNetBuffer;
  if ( ICMPErrorFromNetBuffer )
  {
    v12 = ICMPErrorFromNetBuffer[17];
    if ( v12 > 0x11 )
      return v5;
    v13 = 131138;
    if ( !_bittest(&v13, v12) )
      return v5;
    HIDWORD(v19[0]) = a2;
    LODWORD(v19[1]) = a1;
    v19[5] = v17;
    IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v11 + 28), 1, v12, (__int64)v19);
    WfpAcquireFastReadLock(&gNsConnDbLock, &v16);
    v14 = IPSecLookupInboundHostConnectionEntry(v19);
    if ( v14 )
    {
      IPSecNsTranslateTransportHeaderHostToWire(v12, v14, v11 + 28, 1, a5, (__int64)&v17);
      if ( a5 )
        *(_WORD *)(v11 + 2) = ~(v17
                              + ~*(_WORD *)(v11 + 2)
                              + (((unsigned int)v17 + (unsigned __int16)~*(_WORD *)(v11 + 2)) >> 16)
                              + (((unsigned __int16)(v17 + ~*(_WORD *)(v11 + 2))
                                + (((unsigned int)v17 + (unsigned __int16)~*(_WORD *)(v11 + 2)) >> 16)) >> 16));
      IPSecSetICMPErrorToNetBuffer((__int64)a4, v11, (__int64)v18);
    }
    WfpReleaseFastReadLock(&gNsConnDbLock, &v16);
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
  }
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecNsProcessOutboundSecurePacketIcmpError");
  return v5;
}
