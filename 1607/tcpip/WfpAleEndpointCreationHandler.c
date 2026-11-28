/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C006B4F0
 * Callers:
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006B100 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C0092FC0 (InetInspectCreateEndpoint.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C009A340 (Ipv6pStartNextHeaderProcessor.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C009A8D0 (Ipv4pStartNextHeaderProcessor.c)
 *     IppInitializeProtocolSettings @ 0x1C009C9D8 (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C00B1EE0 (IpAttachNlClient.c)
 * Callees:
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C006BA30 (WfpAleCaptureSecurityInformation.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v10; // r14
  __int64 v15; // rax
  __int64 v16; // rdi
  PSLIST_ENTRY v17; // rbx
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // r15
  unsigned __int16 v28; // bp
  __int64 v29; // rcx
  const char *v30; // rdx
  __int64 v31; // rax
  int SessionToCompartmentMappingEpochAndZero; // eax
  __int64 Next_low; // rcx
  __int64 v34; // rax
  unsigned int i; // ecx
  __int64 v36; // rax
  _SLIST_ENTRY *v37; // rax
  char v38; // r9
  signed __int32 v39; // edx
  __int64 result; // rax
  volatile signed __int32 *v44; // [rsp+B0h] [rbp+48h]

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
    v24 = 0LL;
  }
  else
  {
    v23 = WfpReportSysErrorAsNtStatus(v22, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v24 = v23;
    if ( v23 )
      WfpReportError(v23, "WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v24 )
    goto LABEL_65;
  memset(v17, 0, 0x2B0uLL);
  v17[20].Next = a8;
  if ( !a1 )
  {
    v24 = 0LL;
    if ( a2 == 2 )
    {
      v26 = 12;
      v27 = 16;
      if ( a4 != 6 || (v28 = 20, a3 == 3) )
        v28 = 24;
    }
    else
    {
      v26 = 14;
      v27 = 18;
      if ( a4 != 6 || a3 == 3 )
        v28 = 26;
      else
        v28 = 22;
    }
    LOWORD(v17[24].Next) = 0;
    *((_DWORD *)&v17[23].Next + 2) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v26, &v17[21].Next + 1) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v27, &v17[20].Next + 1) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v28, &v17[22].Next + 1) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch((char *)&v17[24].Next + 4)
            && (unsigned int)KfdGetOffloadEpoch(&v17[24].Next + 1) )
          {
            if ( a4 != 6 || a3 == 3 )
            {
              --*((_DWORD *)&v17[21].Next + 2);
              --*((_DWORD *)&v17[20].Next + 2);
            }
            --*((_DWORD *)&v17[22].Next + 2);
            --HIDWORD(v17[24].Next);
            --*((_DWORD *)&v17[24].Next + 2);
            v17[22].Next = (_SLIST_ENTRY *)-1LL;
            v17[21].Next = (_SLIST_ENTRY *)-1LL;
            v17[23].Next = (_SLIST_ENTRY *)-1LL;
            goto LABEL_35;
          }
          v30 = "KfdGetOffloadEpoch";
        }
        else
        {
          v30 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v30 = "KfdGetLayerCacheEpoch";
      }
    }
    else
    {
      v30 = "KfdGetLayerCacheEpoch";
    }
    v31 = WfpReportSysErrorAsNtStatus(v29, v30, 3221225473LL);
    v24 = v31;
    if ( !v31 )
    {
LABEL_36:
      _InterlockedOr((volatile signed __int32 *)&v17[2], 0x1000u);
      *((_WORD *)&v17[2].Next + 4) = a2;
      *((_DWORD *)&v17[1].Next + 2) = a4;
      LODWORD(v17[29].Next) = PsGetProcessSessionId(a5);
      SessionToCompartmentMappingEpochAndZero = NdisGetSessionToCompartmentMappingEpochAndZero();
      Next_low = LODWORD(v17[29].Next);
      *((_DWORD *)&v17[35].Next + 2) = SessionToCompartmentMappingEpochAndZero & 0x7FFFFFFF;
      *((_DWORD *)&v17[35].Next + 3) = NdisGetSessionCompartmentId(Next_low);
      if ( a4 != 6 || ((__int64)v17[2].Next & 0x10) != 0 )
      {
        if ( ((__int64)v17[2].Next & 0x40) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2], 0xFFFFFFBF);
        if ( (LODWORD(v17[2].Next) & 0x80u) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2], 0xFFFFFF7F);
        if ( (HIDWORD(v17[2].Next) & 0x40000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2].Next + 1, 0xFFFBFFFF);
      }
      v34 = WfpAleCaptureSecurityInformation(v17, a5, a6);
      LODWORD(v24) = v34;
      if ( !v34 )
      {
        v17[35].Next = a7;
        if ( a3 == 3 )
          _InterlockedOr((volatile signed __int32 *)&v17[2], 0x10u);
        if ( a4 == 6 && ((__int64)v17[2].Next & 0x10) == 0 )
        {
          LODWORD(v24) = 0;
          v10 = 1;
LABEL_61:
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
          *((_QWORD *)&v17[36].Next + 1) = 0LL;
          *a9 = v17;
          return (unsigned int)v24;
        }
        v24 = WfpPoolAllocNonPaged(16LL * *((unsigned int *)pRemoteEndpointTable + 1), 0x54736C41u);
        if ( !v24 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v37->Next = v37 )
          {
            v36 = i++;
            v37 = &v17[32].Next[v36];
            *((_QWORD *)&v37->Next + 1) = v37;
          }
          v10 = 1;
          *((_QWORD *)&v17[34].Next + 1) = v17 + 34;
          v17[34].Next = v17 + 34;
          goto LABEL_61;
        }
      }
LABEL_65:
      if ( v17 )
        WfpAlepEndpointCleanup(v17);
      return (unsigned int)v24;
    }
    WfpReportError(v31, "WfpAleInitializeEpochContext");
LABEL_35:
    if ( v24 )
      goto LABEL_65;
    goto LABEL_36;
  }
  *((_WORD *)&v17[2].Next + 4) = a2;
  v44 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v17[1].Next + 2) = 6;
  v38 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v39 = *v44;
    if ( (*v44 & 2) != 0 || (v39 & 1) == 0 && (v38 || (v39 & 0xFFFFFFFC) == 0) )
      break;
    v25 = *v44 & 3 ^ ((*v44 & 0xFFFFFFFC) + 4);
    if ( v39 == _InterlockedCompareExchange(v44, v25, v39) )
    {
      *((_QWORD *)&v17[31].Next + 1) = a1;
      LODWORD(v24) = 0;
      *((_DWORD *)&v17[35].Next + 2) = *(_DWORD *)(a1 + 568);
      *((_DWORD *)&v17[35].Next + 3) = *(_DWORD *)(a1 + 572);
      LODWORD(v17[2].Next) = 0;
      goto LABEL_61;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v25, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v24) = result;
  if ( result )
    goto LABEL_65;
  return result;
}
