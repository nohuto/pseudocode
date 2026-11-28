/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C01873C0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00485C0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0164AC8 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C0186B18 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C0187DB0 (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C018839C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C018A73C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C022A2D4 (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0232830 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0232A08 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02331C4 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0234D98 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0234EC8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C0235324 (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, int a4, int a5)
{
  _SLIST_ENTRY *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // r14
  ULONG v8; // r12d
  __int64 v10; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  struct _NET_BUFFER *v12; // r13
  NDIS_STATUS v13; // eax
  __int64 v14; // rcx
  int v15; // r8d
  const char *v16; // rdx
  __int64 v17; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  int v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-10h] BYREF
  __int64 v26; // [rsp+48h] [rbp-8h] BYREF
  int v27; // [rsp+98h] [rbp+48h]
  char v28; // [rsp+A0h] [rbp+50h] BYREF
  ULONG v29; // [rsp+A8h] [rbp+58h] BYREF

  v27 = a2;
  v5 = 0LL;
  v29 = a3;
  v24 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v8 = a3;
  v23 = a4;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v23, &v29);
    if ( SpiFromIPsecHeader )
      goto LABEL_17;
    v8 = v29;
  }
  v12 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v12);
  if ( !SpiFromIPsecHeader )
  {
    IPSecAcquireReadLockHashTable(&v28);
    SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v29, &v24);
    if ( SpiFromIPsecHeader )
    {
      IPSecReleaseWriteLockHashTable(&v28);
    }
    else
    {
      IPSecReleaseWriteLockHashTable(&v28);
      IPSecRefOffloadParams(4LL);
      v13 = NetioRetreatNetBuffer(v12, v8, 0);
      if ( v13 )
      {
        v15 = v13;
        v16 = "NetioRetreatNetBuffer";
LABEL_8:
        SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v14, (int)v16, v15);
        goto LABEL_17;
      }
      v7 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
      if ( !v7 )
      {
        v15 = -1073741670;
        v16 = "NetioAllocateAndReferenceVacantNetBufferList";
        goto LABEL_8;
      }
      v17 = *(unsigned int *)(a1 + 208);
      *(_QWORD *)(v7 + 144) = 0LL;
      *(_QWORD *)(v7 + 208) = v17;
      IsSaTunnelMode = IPSecIsSaTunnelMode(v24);
      v19 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v26);
      v5 = (_SLIST_ENTRY *)v26;
      SpiFromIPsecHeader = v19;
      if ( !v19 )
      {
        v20 = v26;
        *(_QWORD *)(v26 + 8) = v24;
        SpiFromIPsecHeader = IpSecSetSecurityContext(v7, v20);
        if ( !SpiFromIPsecHeader )
        {
          IPSecSetInboundContextRecvPacketBatched(v5);
          v21 = WfpAllocFromNPagedLookasideList(&Lookaside, &v25);
          v6 = v25;
          SpiFromIPsecHeader = v21;
          if ( !v21 )
          {
            *v25 = 0LL;
            v6[2] = 0LL;
            *((_DWORD *)v6 + 4) = v27;
            *((_DWORD *)v6 + 5) = a5;
            v6[1] = v7;
            v7 = 0LL;
            IPSecRefOffloadParams(24LL);
            SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                                   v24,
                                   (_DWORD)v6,
                                   (unsigned int)&IPsecRecvPacketQueueWorker,
                                   (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                                   KeGetCurrentIrql() >= 2u);
            if ( !SpiFromIPsecHeader )
            {
              v6 = 0LL;
              v5 = 0LL;
              v24 = 0LL;
            }
          }
        }
      }
    }
  }
LABEL_17:
  if ( SpiFromIPsecHeader )
  {
    if ( v5 )
      IPSecDestroyInboundPacketContext(v5);
    if ( v24 )
    {
      IPSecDeRefSa(4LL, &v24);
      v24 = 0LL;
    }
    if ( v6 )
      IPSecCleanupBatchedRecvDatagramContext(v6, v10);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      NetioDereferenceNetBufferList(v7, v10);
    }
    WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue");
  }
  return SpiFromIPsecHeader;
}
