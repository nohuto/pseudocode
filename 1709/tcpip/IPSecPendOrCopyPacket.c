/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C02263B8
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C0227600 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C016D800 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationPend @ 0x1C016D87C (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C0224E7C (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C02273BC (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C0227E30 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v9; // rdi
  int v10; // esi
  _DWORD *SecurityContext; // rax
  __int64 v12; // rcx
  _DWORD *v13; // rbx
  int SessionInformationPend; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v18; // rax
  _QWORD *v19; // r14
  int v20; // ebx
  __int64 v21; // rcx
  struct _LOCK_STATE_EX v23; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  v9 = 0LL;
  v10 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(*a1);
  v13 = SecurityContext;
  if ( !*(_DWORD *)(v4 + 16) )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    v10 = 1;
LABEL_16:
    *v13 |= 0x40000u;
    goto LABEL_17;
  }
  if ( (*SecurityContext & 0x2000) != 0 )
  {
    v9 = IPSecDeepCopyPacket(v12, v4, 0);
    if ( v9 )
    {
LABEL_22:
      WfpReportErrorIPSec(v9, "IPSecPendOrCopyPacket");
      return v9;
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
    v10 = 1;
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
  if ( (*v13 & 8) != 0 && *((_QWORD *)v13 + 77) )
  {
    IPSecDeRefSa(13LL, v13 + 154);
    *((_QWORD *)v13 + 77) = 0LL;
  }
  if ( a3 )
    goto LABEL_16;
  *v13 |= 0x80u;
LABEL_17:
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(gIPsecHashtableLock, &v23);
  v20 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastWriteLock(gIPsecHashtableLock, &v23);
  if ( v20 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v10 )
    return v9;
  v16 = WfpReportAppErrorAsNtStatus(v21, (int)"IPSecPendOrCopyPacket", 259);
LABEL_21:
  v9 = v16;
  if ( v16 )
    goto LABEL_22;
  return v9;
}
