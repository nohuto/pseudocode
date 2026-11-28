/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C004CCE0
 * Callers:
 *     IpFlcReceivePackets @ 0x1C004CCD0 (IpFlcReceivePackets.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0053270 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016C93C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C016CA30 (IppInjectIpsPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015CBD4 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C016C664 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 *v4; // r13
  bool v5; // bl
  _QWORD *v6; // r14
  __int64 v8; // r12
  KIRQL v9; // al
  __int64 v10; // rdi
  _QWORD *v11; // r15
  int *v12; // rbx
  int v13; // eax
  int v14; // esi
  __int64 v15; // rcx
  bool v16; // r13
  int v17; // eax
  int v18; // r8d
  int v19; // r12d
  __int64 v20; // rcx
  __int64 v21; // rbx
  _QWORD *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rdx
  __int64 *v28; // rax
  __int64 v29; // r12
  __int64 v30; // rbx
  char *v31; // rax
  char *v32; // rsi
  char *v33; // rbx
  _QWORD *v34; // rbx
  _DWORD *v35; // rcx
  bool v36; // zf
  int v37; // ecx
  _DWORD *v38; // rcx
  int *v39; // rbx
  int v40; // eax
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  _QWORD *v46; // rbx
  _QWORD *v47; // r14
  __int64 v48; // rcx
  KIRQL v49; // [rsp+40h] [rbp-79h]
  ULONG CurrentProcessorNumber; // [rsp+44h] [rbp-75h]
  __int64 v51; // [rsp+48h] [rbp-71h] BYREF
  __int64 *v52; // [rsp+50h] [rbp-69h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-61h] BYREF
  __int64 v54; // [rsp+60h] [rbp-59h]
  __int64 *v55; // [rsp+68h] [rbp-51h]
  int v56; // [rsp+70h] [rbp-49h]
  __int64 v57; // [rsp+78h] [rbp-41h]
  _QWORD *v58; // [rsp+80h] [rbp-39h]
  _QWORD *v59[2]; // [rsp+88h] [rbp-31h] BYREF
  _QWORD *v60; // [rsp+98h] [rbp-21h] BYREF
  _QWORD *v61[2]; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD *v62; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD *v63; // [rsp+B8h] [rbp-1h]
  __int64 v64[10]; // [rsp+C0h] [rbp+7h] BYREF
  bool v67; // [rsp+130h] [rbp+77h]

  v67 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v5 = a3;
  v55 = v4;
  v6 = a2;
  v57 = *v4;
  v8 = *(_QWORD *)(v57 + 40);
  v54 = v8;
  if ( a3 )
  {
    v9 = a3;
  }
  else
  {
    v9 = KfRaiseIrql(2u);
    v5 = v9 == 2;
    v67 = v9 == 2;
  }
  v49 = v9;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *((_QWORD *)qword_1C01D01E8 + CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v8 + 18184) + 192LL * CurrentProcessorNumber);
  v36 = (v4[50] & 1) == 0;
  v58 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  if ( !v36 || *(_DWORD *)(v10 + 20996) == 3 )
  {
    if ( !v5 )
      KeLowerIrql(v49);
    v46 = v6;
    if ( v6 )
    {
      v47 = v58;
      do
      {
        v48 = v46[1];
        ++*v47;
        ++*v11;
        v47[1] += *(unsigned int *)(v48 + 24);
        v11[1] += *(unsigned int *)(v48 + 24);
        IppDiscardReceivedPackets(v8, 10LL, 0LL, a1);
        *((_DWORD *)v46 + 35) = -1073741285;
        v46 = (_QWORD *)*v46;
      }
      while ( v46 );
      v6 = a2;
    }
    NetioDereferenceNetBufferListChain(v6, v67);
    return;
  }
  v12 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v13 = *v12;
  if ( *v12 )
  {
    if ( v13 == 1 )
    {
      ++v12[32];
    }
    else if ( v13 == 2 )
    {
      ++v12[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v12 + 2)) )
    {
      *((_QWORD *)v12 + 1) = MEMORY[0xFFFFF78000000008];
      *v12 = 2;
      memset(v12 + 4, 0, 0x60uLL);
    }
    else
    {
      *v12 = 1;
      memset(v12 + 8, 0, 0x60uLL);
      v12[32] = 1;
    }
    v12[28] = 1;
  }
  ++*(_DWORD *)(v10 + 20996);
  while ( 2 )
  {
    v52 = &v51;
    v14 = 0;
    v51 = 0LL;
    v59[1] = v59;
    v61[1] = v61;
    v63 = &v62;
    v59[0] = 0LL;
    v61[0] = 0LL;
    v62 = 0LL;
    v15 = v4[11];
    v16 = v15
       && !*(_BYTE *)(v15 + 40)
       && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u);
    v17 = 32;
    v18 = 1 << (*(_BYTE *)(v10 + 20996) - 1);
    if ( v18 != 1 )
      v17 = 32 / v18;
    v19 = 64 - v17;
    v56 = *(_DWORD *)(v10 + 20992);
    do
    {
      v20 = *(unsigned int *)(v10 + 20992);
      if ( (_DWORD)v20 == v19 )
        break;
      v21 = v10 + 328 * v20;
      *(_DWORD *)(v10 + 20992) = v20 + 1;
      memset((void *)v21, 0, 0x148uLL);
      v22 = v6;
      v6 = (_QWORD *)*v6;
      v60 = v22;
      *v22 = 0LL;
      if ( !a4 && (v22[27] & 0xFFFF00) != 0 )
      {
        v23 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v22 + 68) == *(_DWORD *)v23 )
        {
          v37 = *((_DWORD *)v22 + 52);
          ++*(_QWORD *)(v23 + 8);
          ++*(_QWORD *)(v23 + 8LL * (v37 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v23 + 16);
        }
      }
      v24 = v22[1];
      *(_QWORD *)(v21 + 216) = a1;
      v25 = v57;
      *(_QWORD *)(v21 + 8) = v22;
      *(_QWORD *)(v21 + 192) = v25;
      v26 = v22[18];
      v27 = v58;
      v64[0] = v26;
      ++*v58;
      ++*v11;
      v27[1] += *(unsigned int *)(v24 + 24);
      v11[1] += *(unsigned int *)(v24 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v54 + 96))(v21, v64) < 0 )
      {
        *v63 = v21;
        v63 = (_QWORD *)v21;
      }
      else
      {
        if ( !v16 || a4 )
          goto LABEL_23;
        IppIndicatePacketsToIpsServiceChain(a1, &v60, 0LL, 0LL);
        if ( v60 )
        {
          *(_QWORD *)(v21 + 8) = v60;
LABEL_23:
          if ( v51
            && memcmp(
                 *(const void **)(v51 + 240),
                 *(const void **)(v21 + 240),
                 *(unsigned __int16 *)(*(_QWORD *)(v54 + 16) + 6LL)) )
          {
            IppDispatchReceivePacketHelper(v54, v57, (_DWORD)v55, (unsigned int)&v51, v14, (__int64)v59, (__int64)v61);
            v14 = 0;
            v28 = &v51;
            v51 = 0LL;
          }
          else
          {
            v28 = v52;
          }
          *v28 = v21;
          ++v14;
          v52 = (__int64 *)v21;
          continue;
        }
        *(_QWORD *)(v21 + 8) = 0LL;
        IppCompleteAndFreePacketList((_QWORD *)v21, 1);
        --*(_DWORD *)(v10 + 20992);
      }
    }
    while ( v6 );
    v29 = v54;
    if ( v51 )
    {
      IppDispatchReceivePacketHelper(v54, v57, (_DWORD)v55, (unsigned int)&v51, v14, (__int64)v59, (__int64)v61);
      v51 = 0LL;
      v52 = &v51;
    }
    if ( v59[0] )
      IppReceiveHeaderBatch(v29, v59);
    v36 = !v16;
    v4 = v55;
    if ( !v36 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v55[11] + 16), 1u);
    if ( v61[0] )
      IppFragmentPackets(v29, v61[0]);
    if ( v62 )
      IppCompleteAndFreePacketList(v62, 1);
    *(_DWORD *)(v10 + 20992) = v56;
    if ( v67 )
    {
LABEL_39:
      if ( !v6 )
        goto LABEL_40;
      continue;
    }
    break;
  }
  if ( v6 )
  {
    IppDequeueForwardInjectedPacketsAtDpc(CurrentProcessorNumber);
    --*(_DWORD *)(v10 + 20996);
    v38 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v38 == 1 )
    {
      v36 = v38[32]-- == 1;
      if ( !v36 )
        goto LABEL_75;
    }
    else
    {
      if ( *v38 != 2 )
        goto LABEL_75;
      v36 = v38[28]-- == 1;
      if ( !v36 )
        goto LABEL_75;
    }
    *v38 = 0;
LABEL_75:
    KeLowerIrql(v49);
    v49 = KfRaiseIrql(2u);
    v39 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v40 = *v39;
    if ( *v39 )
    {
      if ( v40 == 1 )
      {
        ++v39[32];
      }
      else if ( v40 == 2 )
      {
        ++v39[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v39 + 2)) )
      {
        *((_QWORD *)v39 + 1) = MEMORY[0xFFFFF78000000008];
        *v39 = 2;
        memset(v39 + 4, 0, 0x60uLL);
      }
      else
      {
        *v39 = 1;
        memset(v39 + 8, 0, 0x60uLL);
        v39[32] = 1;
      }
      v39[28] = 1;
    }
    CurrentProcessorNumber = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = *((_QWORD *)qword_1C01D01E8 + CurrentProcessorNumber);
    ++*(_DWORD *)(v10 + 20996);
    v11 = (_QWORD *)(*(_QWORD *)(v29 + 18184) + 192LL * CurrentProcessorNumber);
    v58 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
    goto LABEL_39;
  }
LABEL_40:
  v30 = 112LL * CurrentProcessorNumber;
  v31 = (char *)ForwardInjectionPerProcessorState;
  v32 = (char *)ForwardInjectionPerProcessorState + v30 + 80;
  if ( *(_QWORD *)v32 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v32);
    v31 = (char *)ForwardInjectionPerProcessorState;
    *(_QWORD *)v32 = 0LL;
    *((_QWORD *)v32 + 1) = v32;
  }
  v33 = &v31[v30 + 96];
  if ( *(_QWORD *)v33 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v33);
    *(_QWORD *)v33 = 0LL;
    *((_QWORD *)v33 + 1) = v33;
  }
  v34 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v34 )
  {
    v41 = (void *)v34[5];
    if ( v41 )
      IppDereferenceCompartment(v41);
    v42 = (void *)v34[6];
    if ( v42 )
      IppDereferenceInterface(v42);
    v43 = (void *)v34[7];
    if ( v43 )
      IppDereferenceSubInterface(v43);
    v44 = v34[8];
    if ( v44 )
      IppDereferencePath(v44);
    v45 = v34[9];
    if ( v45 )
      IppDereferenceNeighbor(v45);
    memset(v34, 0, 0x50uLL);
  }
  --*(_DWORD *)(v10 + 20996);
  v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v35 == 1 )
  {
    v36 = v35[32]-- == 1;
LABEL_47:
    if ( v36 )
      *v35 = 0;
  }
  else if ( *v35 == 2 )
  {
    v36 = v35[28]-- == 1;
    goto LABEL_47;
  }
  if ( !v67 )
    KeLowerIrql(v49);
}
