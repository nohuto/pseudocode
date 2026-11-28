/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C0200C28
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C00C6304 (IpGetPacketFromRequestContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IpGetSessionInformationPend @ 0x1C015A7F8 (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C01FFBE0 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0201B88 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C0202094 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v8; // rdi
  int v9; // r15d
  _DWORD *SecurityContext; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  int SessionInformationPend; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v17; // rax
  _QWORD *v18; // rsi
  BOOL v19; // ebx
  __int64 v20; // rcx
  struct _LOCK_STATE_EX v22[5]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *a2;
  v8 = 0LL;
  v9 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(*a1);
  v12 = SecurityContext;
  if ( !*(_DWORD *)(v4 + 16) )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    v9 = 1;
LABEL_16:
    *v12 |= 0x40000u;
    goto LABEL_17;
  }
  if ( (*SecurityContext & 0x2000) != 0 )
  {
    v8 = IPSecDeepCopyPacket(v11, v4, 0);
    if ( v8 )
    {
LABEL_22:
      WfpReportErrorIPSec(v8, (int)"IPSecPendOrCopyPacket");
      return v8;
    }
  }
  else
  {
    SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
    if ( SessionInformationPend )
    {
      v15 = WfpReportSysErrorAsNtStatus(v14, (int)"IpGetSessionInformationPend", SessionInformationPend);
      goto LABEL_21;
    }
    *a1 = 0LL;
    v9 = 1;
  }
  PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
  v17 = IpSecGetSecurityContext(PacketFromRequestContext);
  v12 = (_DWORD *)v17;
  v18 = (_QWORD *)(v17 + 88);
  if ( *(_QWORD *)(v17 + 88) )
  {
    IPSecDeRefSa(3LL, v17 + 88);
    *v18 = 0LL;
  }
  if ( (*v12 & 8) != 0 && *((_QWORD *)v12 + 76) )
  {
    IPSecDeRefSa(13LL, v12 + 152);
    *((_QWORD *)v12 + 76) = 0LL;
  }
  if ( a3 )
    goto LABEL_16;
  *v12 |= 0x80u;
LABEL_17:
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(gIPsecHashtableLock, v22);
  v19 = *(_DWORD *)(a4 + 116) == 3;
  WfpReleaseFastReadLock(gIPsecHashtableLock, v22);
  if ( v19 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v9 )
    return v8;
  v15 = WfpReportAppErrorAsNtStatus(v20, (int)"IPSecPendOrCopyPacket", 259);
LABEL_21:
  v8 = v15;
  if ( v15 )
    goto LABEL_22;
  return v8;
}
