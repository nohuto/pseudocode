/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C000B1A0
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0006C90 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0007290 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IppInitializeProtocolSettings @ 0x1C008FA1C (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C009C7D0 (IpAttachNlClient.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00A3020 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00A32F0 (Ipv6pStartNextHeaderProcessor.c)
 *     InetInspectCreateEndpoint @ 0x1C00A81D0 (InetInspectCreateEndpoint.c)
 * Callees:
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0007440 (WfpAleCaptureSecurityInformation.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        struct _KPROCESS *a5,
        struct _KTHREAD *a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  int v10; // r13d
  char v11; // bp
  __int16 v14; // r15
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
  __int64 result; // rax
  __int64 v28; // rcx
  unsigned __int16 v29; // bp
  __int16 v30; // ax
  __int64 v31; // rcx
  __int64 v32; // rcx
  int SessionToCompartmentMappingEpochAndZero; // eax
  __int64 Next_low; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  volatile signed __int32 *v40; // [rsp+B0h] [rbp+48h]
  unsigned __int16 v41; // [rsp+B0h] [rbp+48h]

  v10 = 0;
  v11 = 0;
  v14 = a2;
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
    v36 = WfpReportSysErrorAsNtStatus(v22, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v23 = v36;
    if ( v36 )
      WfpReportError(v36, "WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v23 )
    goto LABEL_65;
  memset(v17, 0, 0x2A8uLL);
  if ( !a1 )
  {
    if ( a3 == 3 )
      v10 = 1;
    v23 = 0LL;
    if ( v14 == 2 )
    {
      v28 = 12LL;
      v29 = 16;
      if ( a4 != 6 || v10 )
        v30 = 24;
      else
        v30 = 20;
    }
    else
    {
      v28 = 14LL;
      v29 = 18;
      if ( a4 == 6 && !v10 )
      {
        v41 = 22;
LABEL_27:
        LOWORD(v17[24].Next) = 0;
        *((_DWORD *)&v17[23].Next + 2) = 0;
        if ( (unsigned int)KfdGetLayerCacheEpoch(v28, &v17[21].Next + 1)
          && (unsigned int)KfdGetLayerCacheEpoch(v29, &v17[20].Next + 1)
          && (unsigned int)KfdGetLayerCacheEpoch(v41, &v17[22].Next + 1) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch((char *)&v17[24].Next + 4)
            && (unsigned int)KfdGetOffloadEpoch(&v17[24].Next + 1) )
          {
            if ( a4 != 6 || v10 )
            {
              --*((_DWORD *)&v17[21].Next + 2);
              --*((_DWORD *)&v17[20].Next + 2);
            }
            --HIDWORD(v17[24].Next);
            --*((_DWORD *)&v17[22].Next + 2);
            --*((_DWORD *)&v17[24].Next + 2);
            v14 = a2;
            v17[22].Next = (_SLIST_ENTRY *)-1LL;
            v17[21].Next = (_SLIST_ENTRY *)-1LL;
            v17[23].Next = (_SLIST_ENTRY *)-1LL;
            goto LABEL_35;
          }
          v37 = WfpReportSysErrorAsNtStatus(v32, "KfdGetOffloadEpoch", 3221225473LL);
          v14 = a2;
        }
        else
        {
          v37 = WfpReportSysErrorAsNtStatus(v31, "KfdGetLayerCacheEpoch", 3221225473LL);
        }
        v23 = v37;
        if ( !v37 )
        {
LABEL_36:
          _InterlockedOr((volatile signed __int32 *)&v17[2], 0x1000u);
          *((_WORD *)&v17[2].Next + 4) = v14;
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
          v35 = WfpAleCaptureSecurityInformation((__int64)v17, a5, a6);
          LODWORD(v23) = v35;
          if ( !v35 )
          {
            v17[35].Next = a7;
            if ( a3 == 3 )
              _InterlockedOr((volatile signed __int32 *)&v17[2], 0x10u);
            if ( a4 != 6 || ((__int64)v17[2].Next & 0x10) != 0 )
            {
              *((_QWORD *)&v17[32].Next + 1) = v17 + 32;
              v17[32].Next = v17 + 32;
              *((_QWORD *)&v17[34].Next + 1) = v17 + 34;
              v17[34].Next = v17 + 34;
            }
            v11 = 1;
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
            if ( v11 )
              _InterlockedOr((volatile signed __int32 *)&v17[2], 0x200u);
            _InterlockedOr((volatile signed __int32 *)&v17[2], 1u);
            *((_QWORD *)&v17[36].Next + 1) = 0LL;
            result = 0LL;
            *a9 = v17;
            return result;
          }
LABEL_65:
          if ( v17 )
            WfpAlepEndpointCleanup((__int64)v17);
          return (unsigned int)v23;
        }
        WfpReportError(v37, "WfpAleInitializeEpochContext");
LABEL_35:
        if ( v23 )
          goto LABEL_65;
        goto LABEL_36;
      }
      v30 = 26;
    }
    v41 = v30;
    goto LABEL_27;
  }
  *((_WORD *)&v17[2].Next + 4) = v14;
  v40 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v17[1].Next + 2) = 6;
  v25 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v26 = *v40;
    if ( (*v40 & 2) != 0 || (v26 & 1) == 0 && (v25 || (v26 & 0xFFFFFFFC) == 0) )
      break;
    v24 = *v40 & 3 ^ ((*v40 & 0xFFFFFFFC) + 4);
    if ( v26 == _InterlockedCompareExchange(v40, v24, v26) )
    {
      *((_QWORD *)&v17[31].Next + 1) = a1;
      *((_DWORD *)&v17[35].Next + 2) = *(_DWORD *)(a1 + 568);
      *((_DWORD *)&v17[35].Next + 3) = *(_DWORD *)(a1 + 572);
      LODWORD(v17[2].Next) = 0;
      goto LABEL_15;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v24, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v23) = result;
  if ( result )
    goto LABEL_65;
  return result;
}
