/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C0214894
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C015E13C (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationPend @ 0x1C015E1B8 (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C02137B8 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0215890 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C0215DC8 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v9; // rdi
  int v10; // esi
  _DWORD *SecurityContext; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rbx
  int SessionInformationPend; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v19; // rax
  _QWORD *v20; // r14
  int v21; // ebx
  __int64 v22; // rcx
  struct _LOCK_STATE_EX v24; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  v9 = 0LL;
  v10 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(*a1);
  v14 = SecurityContext;
  if ( !*(_DWORD *)(v4 + 16) )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24), v12);
    v10 = 1;
LABEL_16:
    *v14 |= 0x40000u;
    goto LABEL_17;
  }
  if ( (*SecurityContext & 0x2000) != 0 )
  {
    v9 = IPSecDeepCopyPacket(v13, v4, 0);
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
      v17 = WfpReportSysErrorAsNtStatus(v16, (int)"IpGetSessionInformationPend", SessionInformationPend);
      goto LABEL_21;
    }
    *a1 = 0LL;
    v10 = 1;
  }
  PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
  v19 = IpSecGetSecurityContext(PacketFromRequestContext);
  v14 = (_DWORD *)v19;
  v20 = (_QWORD *)(v19 + 88);
  if ( *(_QWORD *)(v19 + 88) )
  {
    IPSecDeRefSa(3LL, v19 + 88);
    *v20 = 0LL;
  }
  if ( (*v14 & 8) != 0 && *((_QWORD *)v14 + 76) )
  {
    IPSecDeRefSa(13LL, v14 + 152);
    *((_QWORD *)v14 + 76) = 0LL;
  }
  if ( a3 )
    goto LABEL_16;
  *v14 |= 0x80u;
LABEL_17:
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v24);
  v21 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v24);
  if ( v21 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v10 )
    return v9;
  v17 = WfpReportAppErrorAsNtStatus(v22, (int)"IPSecPendOrCopyPacket", 259);
LABEL_21:
  v9 = v17;
  if ( v17 )
    goto LABEL_22;
  return v9;
}
