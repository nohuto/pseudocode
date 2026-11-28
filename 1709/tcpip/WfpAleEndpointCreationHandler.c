/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C003D8E0
 * Callers:
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00386D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C009C9D0 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C00ADE7C (IppInitializeProtocolSettings.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00AF8D0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00AFE30 (Ipv6pStartNextHeaderProcessor.c)
 *     IpAttachNlClient @ 0x1C00B6C60 (IpAttachNlClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanup @ 0x1C003B220 (WfpAlepEndpointCleanup.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C003DCBC (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v22; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v24; // rcx
  unsigned int i; // eax
  __int64 v26; // rcx
  _SLIST_ENTRY *v27; // rcx
  __int64 result; // rax
  __int64 v29; // rdx
  __int64 (__fastcall *v30)(__int64, __int64, __int64, __int64); // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  char v34; // r9
  unsigned __int32 v35; // edx
  int v36; // eax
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
      (__int64)endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v15));
  ++*(_DWORD *)(v16 + 20);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v16);
  if ( v17
    || (v29 = *(unsigned int *)(v16 + 44),
        v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v16 + 48),
        v31 = *(unsigned int *)(v16 + 40),
        v32 = *(unsigned int *)(v16 + 36),
        ++*(_DWORD *)(v16 + 24),
        (v17 = (PSLIST_ENTRY)v30(v32, v29, v31, v16)) != 0LL) )
  {
    v18 = 0LL;
  }
  else
  {
    v37 = WfpReportSysErrorAsNtStatus(v33, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v18 = v37;
    if ( v37 )
      WfpReportError(v37, "WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v18 )
    goto LABEL_54;
  memset(v17, 0, 0x2E8uLL);
  if ( !a1 )
  {
    v18 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, (__int64)(&v17[20].Next + 1));
    if ( !v18 )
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
      else if ( (unsigned int)KeIsExecutingDpc(v20) )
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
      v22 = WfpAleCaptureSecurityInformation(v17, a5, a6);
      LODWORD(v18) = v22;
      if ( !v22 )
      {
        v17[38].Next = a7;
        if ( a3 == 3 )
          _InterlockedOr((volatile signed __int32 *)&v17[2], 0x10u);
        if ( a4 == 6 && ((__int64)v17[2].Next & 0x10) == 0 )
        {
LABEL_28:
          v10 = 1;
LABEL_29:
          v17[20].Next = a8;
          *((_DWORD *)&v17[10].Next + 2) = 0;
          KeInitializeSpinLock((PKSPIN_LOCK)v17);
          *((_DWORD *)&v17->Next + 2) = 0;
          *((_QWORD *)&v17[7].Next + 1) = WfpAlepEndpointCleanup;
          *((_DWORD *)&v17[6].Next + 2) = 1;
          *((_WORD *)&v17[6].Next + 6) = 0;
          v17[7].Next = v17;
          *((_DWORD *)&v17[6].Next + 2) += 4;
          if ( v10 )
            _InterlockedOr((volatile signed __int32 *)&v17[2], 0x200u);
          _InterlockedOr((volatile signed __int32 *)&v17[2], 1u);
          *((_QWORD *)&v17[39].Next + 1) = 0LL;
          result = 0LL;
          *a9 = v17;
          return result;
        }
        v18 = 0LL;
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                        0x54736C41u);
        v17[35].Next = PoolWithTag;
        if ( !PoolWithTag )
        {
          v38 = WfpReportSysErrorAsNtStatus(v24, "ExAllocatePoolWithTag", 3221225495LL);
          v18 = v38;
          if ( v38 )
            WfpReportError(v38, "WfpPoolAllocNonPaged");
        }
        if ( !v18 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v27->Next = v27 )
          {
            v26 = i++;
            v27 = &v17[35].Next[v26];
            *((_QWORD *)&v27->Next + 1) = v27;
          }
          *((_QWORD *)&v17[37].Next + 1) = v17 + 37;
          v17[37].Next = v17 + 37;
          goto LABEL_28;
        }
      }
    }
LABEL_54:
    if ( v17 )
      WfpAlepEndpointCleanup((PKSPIN_LOCK)v17);
    return (unsigned int)v18;
  }
  *((_WORD *)&v17[2].Next + 4) = a2;
  v39 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v17[1].Next + 2) = 6;
  v34 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v35 = *v39;
    if ( (*v39 & 2) != 0 || (v35 & 1) == 0 && (v34 || v35 < 4) )
      break;
    v19 = v35 + 4;
    if ( v35 == _InterlockedCompareExchange(v39, v19, v35) )
    {
      *((_QWORD *)&v17[34].Next + 1) = a1;
      *((_DWORD *)&v17[38].Next + 2) = *(_DWORD *)(a1 + 616);
      v36 = *(_DWORD *)(a1 + 620);
      LODWORD(v17[2].Next) = 0;
      *((_DWORD *)&v17[38].Next + 3) = v36;
      goto LABEL_29;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v19, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v18) = result;
  if ( result )
    goto LABEL_54;
  return result;
}
