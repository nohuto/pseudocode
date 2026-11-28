/*
 * XREFs of IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C01F4AB8
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C01F479C (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0003074 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ReferenceAdd @ 0x1C00BDF28 (ReferenceAdd.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C016B734 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C016C3E4 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecGetICMPErrorFromNetBuffer @ 0x1C01F470C (IPSecGetICMPErrorFromNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C01F5220 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C01F8454 (IPSecLookupInboundWireConnectionEntry.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketIcmpError(__int64 a1, struct _NET_BUFFER *a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  unsigned __int8 *ICMPErrorFromNetBuffer; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned int v10; // r14d
  int v11; // eax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // r8d
  struct _LOCK_STATE_EX v21; // [rsp+30h] [rbp-79h] BYREF
  int v22; // [rsp+34h] [rbp-75h] BYREF
  struct _NET_BUFFER *v23; // [rsp+38h] [rbp-71h]
  char v24[16]; // [rsp+40h] [rbp-69h] BYREF
  _OWORD v25[5]; // [rsp+50h] [rbp-59h] BYREF
  char v26[40]; // [rsp+A0h] [rbp-9h] BYREF

  v3 = 0LL;
  v23 = a2;
  memset(v25, 0, sizeof(v25));
  v6 = 0LL;
  ICMPErrorFromNetBuffer = (unsigned __int8 *)IPSecGetICMPErrorFromNetBuffer(a2, v26);
  v9 = (__int64)ICMPErrorFromNetBuffer;
  if ( ICMPErrorFromNetBuffer )
  {
    v10 = ICMPErrorFromNetBuffer[17];
    if ( v10 > 0x11 )
      goto LABEL_11;
    v11 = 131138;
    if ( !_bittest(&v11, v10) )
      goto LABEL_11;
    v12 = *(_OWORD *)(a1 + 952);
    v25[0] = *(_OWORD *)(a1 + 936);
    v13 = *(_OWORD *)(a1 + 968);
    v25[1] = v12;
    v14 = *(_OWORD *)(a1 + 984);
    v25[2] = v13;
    v25[3] = v14;
    IPSecPopulateNsConnectionStateFromPacketHeader((unsigned __int16 *)(v9 + 28), 0, v10, (__int64)v25);
    WfpAcquireFastReadLock(&gNsConnDbLock, &v21);
    v15 = IPSecLookupInboundWireConnectionEntry(v25);
    v6 = v15;
    if ( v15 )
      ReferenceAdd(v16, (volatile signed __int32 *)(v15 + 80));
    WfpReleaseFastReadLock(&gNsConnDbLock, &v21);
    if ( !v6 )
      goto LABEL_11;
    IPSecNsTranslateTransportHeaderWireToHost(v17, v10, v6, v9 + 28, 0, (__int64)&v22);
    v18 = (__int64)v23;
    v19 = v22 + (unsigned __int16)~*(_WORD *)(v9 + 2);
    *(_WORD *)(v9 + 2) = ~(v19 + HIWORD(v19) + ((unsigned int)((unsigned __int16)v19 + HIWORD(v19)) >> 16));
    IPSecSetICMPErrorToNetBuffer(v18, v9, (__int64)v24);
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(v8, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
  }
  if ( v3 )
  {
    *a3 = 0LL;
    goto LABEL_12;
  }
LABEL_11:
  *a3 = v6;
LABEL_12:
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPSecNsProcessInboundSecurePacketIcmpError");
  return v3;
}
