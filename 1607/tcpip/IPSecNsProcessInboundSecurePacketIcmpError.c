/*
 * XREFs of IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0205BD4
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C020589C (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ReferenceAdd @ 0x1C00C64D0 (ReferenceAdd.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x1C01785E4 (IPSecSetICMPErrorToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C01792BC (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecGetICMPErrorFromNetBuffer @ 0x1C020580C (IPSecGetICMPErrorFromNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1C0206344 (IPSecNsTranslateTransportHeaderWireToHost.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C0209578 (IPSecLookupInboundWireConnectionEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C020B3E0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C020B4C8 (IPSecReleaseReadLockHashTable.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketIcmpError(__int64 a1, struct _NET_BUFFER *a2, __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int8 *ICMPErrorFromNetBuffer; // rax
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
  _BYTE v21[4]; // [rsp+30h] [rbp-79h] BYREF
  struct _LOCK_STATE_EX v22; // [rsp+34h] [rbp-75h] BYREF
  int v23; // [rsp+38h] [rbp-71h] BYREF
  struct _NET_BUFFER *v24; // [rsp+40h] [rbp-69h]
  _BYTE v25[8]; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v26[5]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v27[40]; // [rsp+A0h] [rbp-9h] BYREF

  v24 = a2;
  v6 = 0LL;
  memset(v26, 0, sizeof(v26));
  v7 = 0LL;
  ICMPErrorFromNetBuffer = (unsigned __int8 *)IPSecGetICMPErrorFromNetBuffer(a2, v27);
  v10 = (__int64)ICMPErrorFromNetBuffer;
  if ( ICMPErrorFromNetBuffer )
  {
    v11 = ICMPErrorFromNetBuffer[17];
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
    IPSecAcquireReadLockHashTable(v21);
    v7 = IPSecLookupInboundWireConnectionEntry(v26);
    IPSecReleaseReadLockHashTable(v21);
    if ( v7 )
      ReferenceAdd(v16, (volatile signed __int32 *)(v7 + 80));
    WfpReleaseFastReadLock(&gNsConnDbLock, &v22);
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
    WfpReportErrorIPSec(v6, (int)"IPSecNsProcessInboundSecurePacketIcmpError");
  return v6;
}
