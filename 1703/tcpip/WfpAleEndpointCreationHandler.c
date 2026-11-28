/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C0012890
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0011A7C (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0058060 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     IppInitializeProtocolSettings @ 0x1C0099CF0 (IppInitializeProtocolSettings.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C009B120 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C009B680 (Ipv6pStartNextHeaderProcessor.c)
 *     IpAttachNlClient @ 0x1C00A6AE0 (IpAttachNlClient.c)
 *     InetInspectCreateEndpoint @ 0x1C00A9ED0 (InetInspectCreateEndpoint.c)
 * Callees:
 *     WfpAleCaptureSecurityInformation @ 0x1C0012CC4 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v10; // bp
  __int64 v15; // rax
  __int64 v16; // rdi
  PSLIST_ENTRY v17; // rbx
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rcx
  char v25; // r9
  signed __int32 v26; // edx
  int v27; // eax
  __int64 result; // rax
  __int64 v29; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v31; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v33; // rcx
  unsigned int i; // ecx
  __int64 v35; // rax
  _SLIST_ENTRY *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  volatile signed __int32 *v39; // [rsp+A0h] [rbp+48h]

  v10 = 0;
  *a9 = 0LL;
  v15 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v15 >= *(_DWORD *)endpointPPLookasideList )
    v15 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  v16 = *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v15);
  if ( !*(_BYTE *)(v16 + 112) )
    PplpLazyInitializeLookasideList(
      endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v15));
  ++*(_DWORD *)(v16 + 20);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v16);
  if ( v17
    || (v18 = *(unsigned int *)(v16 + 44),
        v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v16 + 48),
        v20 = *(unsigned int *)(v16 + 40),
        v21 = *(unsigned int *)(v16 + 36),
        ++*(_DWORD *)(v16 + 24),
        (v17 = (PSLIST_ENTRY)v19(v21, v18, v20, v16)) != 0LL) )
  {
    v23 = 0LL;
  }
  else
  {
    v37 = WfpReportSysErrorAsNtStatus(v22, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v23 = v37;
    if ( v37 )
      WfpReportError(v37, "WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v23 )
    goto LABEL_53;
  memset(v17, 0, 0x2E0uLL);
  if ( !a1 )
  {
    v23 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, (__int64)(&v17[20].Next + 1));
    if ( !v23 )
    {
      _InterlockedOr((volatile signed __int32 *)&v17[2], 0x1000u);
      *((_WORD *)&v17[2].Next + 4) = a2;
      *((_DWORD *)&v17[1].Next + 2) = a4;
      LODWORD(v17[32].Next) = PsGetProcessSessionId(a5);
      *((_DWORD *)&v17[38].Next + 2) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
      if ( a6 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
      }
      else if ( (unsigned int)KeIsExecutingDpc(v29) )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      }
      *((_DWORD *)&v17[38].Next + 3) = ThreadObjectCompartmentId;
      if ( a4 != 6 || ((__int64)v17[2].Next & 0x10) != 0 )
      {
        if ( ((__int64)v17[2].Next & 0x40) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2], 0xFFFFFFBF);
        if ( (LODWORD(v17[2].Next) & 0x80u) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2], 0xFFFFFF7F);
        if ( (HIDWORD(v17[2].Next) & 0x40000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2].Next + 1, 0xFFFBFFFF);
      }
      v31 = WfpAleCaptureSecurityInformation(v17, a5, a6);
      LODWORD(v23) = v31;
      if ( !v31 )
      {
        v17[38].Next = a7;
        if ( a3 == 3 )
          _InterlockedOr((volatile signed __int32 *)&v17[2], 0x10u);
        if ( a4 == 6 && ((__int64)v17[2].Next & 0x10) == 0 )
        {
LABEL_38:
          v10 = 1;
LABEL_15:
          v17[20].Next = a8;
          *((_DWORD *)&v17[10].Next + 2) = 0;
          KeInitializeSpinLock((PKSPIN_LOCK)v17);
          *((_DWORD *)&v17->Next + 2) = 0;
          *((_QWORD *)&v17[7].Next + 1) = WfpAlepEndpointCleanup;
          *((_DWORD *)&v17[6].Next + 2) = 1;
          *((_WORD *)&v17[6].Next + 6) = 0;
          v17[7].Next = v17;
          *((_DWORD *)&v17[6].Next + 2) = *(_DWORD *)(&v17[6].Next + 1) & 3 ^ ((*(_DWORD *)(&v17[6].Next + 1) & 0xFFFFFFFC)
                                                                             + 4);
          if ( v10 )
            _InterlockedOr((volatile signed __int32 *)&v17[2], 0x200u);
          _InterlockedOr((volatile signed __int32 *)&v17[2], 1u);
          *((_QWORD *)&v17[39].Next + 1) = 0LL;
          result = 0LL;
          *a9 = v17;
          return result;
        }
        v23 = 0LL;
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                        0x54736C41u);
        v17[35].Next = PoolWithTag;
        if ( !PoolWithTag )
        {
          v38 = WfpReportSysErrorAsNtStatus(v33, "ExAllocatePoolWithTag", 3221225495LL);
          v23 = v38;
          if ( v38 )
            WfpReportError(v38, "WfpPoolAllocNonPaged");
        }
        if ( !v23 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v36->Next = v36 )
          {
            v35 = i++;
            v36 = &v17[35].Next[v35];
            *((_QWORD *)&v36->Next + 1) = v36;
          }
          *((_QWORD *)&v17[37].Next + 1) = v17 + 37;
          v17[37].Next = v17 + 37;
          goto LABEL_38;
        }
      }
    }
LABEL_53:
    if ( v17 )
      WfpAlepEndpointCleanup((PKSPIN_LOCK)v17);
    return (unsigned int)v23;
  }
  *((_WORD *)&v17[2].Next + 4) = a2;
  v39 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v17[1].Next + 2) = 6;
  v25 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v26 = *v39;
    if ( (*v39 & 2) != 0 || (v26 & 1) == 0 && (v25 || (v26 & 0xFFFFFFFC) == 0) )
      break;
    v24 = *v39 & 3 ^ ((*v39 & 0xFFFFFFFC) + 4);
    if ( v26 == _InterlockedCompareExchange(v39, v24, v26) )
    {
      *((_QWORD *)&v17[34].Next + 1) = a1;
      *((_DWORD *)&v17[38].Next + 2) = *(_DWORD *)(a1 + 616);
      v27 = *(_DWORD *)(a1 + 620);
      LODWORD(v17[2].Next) = 0;
      *((_DWORD *)&v17[38].Next + 3) = v27;
      goto LABEL_15;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v24, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v23) = result;
  if ( result )
    goto LABEL_53;
  return result;
}
