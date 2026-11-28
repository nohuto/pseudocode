/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C01EFB24
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0003074 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C00BDDA4 (IpGetPacketFromRequestContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IpGetSessionInformationPend @ 0x1C01507A4 (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C01EEAFC (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C01F0A78 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C01F0F84 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v8; // rdi
  int v9; // r15d
  _DWORD *SecurityContext; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rbx
  int SessionInformationPend; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v18; // rax
  _QWORD *v19; // rsi
  BOOL v20; // ebx
  __int64 v21; // rcx
  struct _LOCK_STATE_EX v23[5]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *a2;
  v8 = 0LL;
  v9 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(*a1);
  v13 = SecurityContext;
  if ( !*(_DWORD *)(v4 + 16) )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24), v11);
    v9 = 1;
LABEL_16:
    *v13 |= 0x40000u;
    goto LABEL_17;
  }
  if ( (*SecurityContext & 0x2000) != 0 )
  {
    v8 = IPSecDeepCopyPacket(v12, v4, 0);
    if ( v8 )
    {
LABEL_22:
      WfpReportErrorIPSec(v8, "IPSecPendOrCopyPacket");
      return v8;
    }
  }
  else
  {
    SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
    if ( SessionInformationPend )
    {
      v16 = WfpReportSysErrorAsNtStatus(v15, (int)"IpGetSessionInformationPend", SessionInformationPend);
      goto LABEL_21;
    }
    *a1 = 0LL;
    v9 = 1;
  }
  PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
  v18 = IpSecGetSecurityContext(PacketFromRequestContext);
  v13 = (_DWORD *)v18;
  v19 = (_QWORD *)(v18 + 88);
  if ( *(_QWORD *)(v18 + 88) )
  {
    IPSecDeRefSa(3LL, v18 + 88);
    *v19 = 0LL;
  }
  if ( (*v13 & 8) != 0 && *((_QWORD *)v13 + 76) )
  {
    IPSecDeRefSa(13LL, v13 + 152);
    *((_QWORD *)v13 + 76) = 0LL;
  }
  if ( a3 )
    goto LABEL_16;
  *v13 |= 0x80u;
LABEL_17:
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, v23);
  v20 = *(_DWORD *)(a4 + 116) == 3;
  WfpReleaseFastReadLock(&gIPsecHashtableLock, v23);
  if ( v20 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v9 )
    return v8;
  v16 = WfpReportAppErrorAsNtStatus(v21, (int)"IPSecPendOrCopyPacket", 259);
LABEL_21:
  v8 = v16;
  if ( v16 )
    goto LABEL_22;
  return v8;
}
