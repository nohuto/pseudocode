/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C00478C0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcReceivePackets @ 0x1C006CF30 (IpFlcReceivePackets.c)
 *     IppInspectInjectReceiveEx @ 0x1C0170F30 (IppInspectInjectReceiveEx.c)
 *     IppBatchDpcRecvWorker @ 0x1C0179BF8 (IppBatchDpcRecvWorker.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C017C9EC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C017CB50 (IppInjectIpsPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C016FFD0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C017C734 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 v4; // r13
  bool v5; // bl
  _QWORD *v6; // rsi
  __int64 v8; // r12
  KIRQL v9; // al
  __int64 v10; // rdi
  _QWORD *v11; // r15
  bool v12; // zf
  int *v13; // rbx
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rcx
  bool v17; // r13
  int v18; // eax
  __int64 v19; // r8
  int v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // rbx
  _QWORD *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rdx
  __int64 *v29; // rax
  __int64 v30; // r12
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 *v33; // rsi
  __int64 *v34; // rbx
  _QWORD *v35; // rbx
  _DWORD *v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  _DWORD *v39; // rcx
  int *v40; // rbx
  int v41; // eax
  void *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  __int64 v45; // rsi
  _DWORD *v46; // rax
  unsigned int v47; // ecx
  _DWORD *v48; // rcx
  void *v49; // rcx
  __int64 v50; // rcx
  _QWORD *v51; // rbx
  _QWORD *v52; // rsi
  __int64 v53; // rcx
  KIRQL v54; // [rsp+40h] [rbp-79h]
  ULONG CurrentProcessorNumber; // [rsp+44h] [rbp-75h]
  __int64 v56; // [rsp+48h] [rbp-71h] BYREF
  __int64 *v57; // [rsp+50h] [rbp-69h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-61h] BYREF
  __int64 v59; // [rsp+60h] [rbp-59h]
  __int64 v60; // [rsp+68h] [rbp-51h]
  int v61; // [rsp+70h] [rbp-49h]
  __int64 v62; // [rsp+78h] [rbp-41h]
  _QWORD *v63; // [rsp+80h] [rbp-39h]
  _QWORD v64[2]; // [rsp+88h] [rbp-31h] BYREF
  _QWORD *v65; // [rsp+98h] [rbp-21h] BYREF
  __int64 v66[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-9h] BYREF
  __int64 *v68; // [rsp+B8h] [rbp-1h]
  __int64 v69[10]; // [rsp+C0h] [rbp+7h] BYREF
  bool v72; // [rsp+130h] [rbp+77h]

  v72 = a3;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a3;
  v60 = v4;
  v6 = a2;
  v62 = *(_QWORD *)v4;
  v8 = *(_QWORD *)(v62 + 40);
  v59 = v8;
  if ( a3 )
  {
    v9 = a3;
  }
  else
  {
    v9 = KfRaiseIrql(2u);
    v5 = v9 == 2;
    v72 = v9 == 2;
  }
  v54 = v9;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *((_QWORD *)qword_1C01F7428 + CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v8 + 18192) + 192LL * CurrentProcessorNumber);
  v12 = (*(_BYTE *)(v4 + 400) & 1) == 0;
  v63 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  if ( !v12 || *(_DWORD *)(v10 + 20484) == 3 )
  {
    if ( !v5 )
      KeLowerIrql(v54);
    v51 = v6;
    if ( v6 )
    {
      v52 = v63;
      do
      {
        v53 = v51[1];
        ++*v52;
        ++*v11;
        v52[1] += *(unsigned int *)(v53 + 24);
        v11[1] += *(unsigned int *)(v53 + 24);
        IppDiscardReceivedPackets(v8, 10LL, 0LL, a1);
        *((_DWORD *)v51 + 35) = -1073741285;
        v51 = (_QWORD *)*v51;
      }
      while ( v51 );
      v6 = a2;
    }
    NetioDereferenceNetBufferListChain(v6, v72);
    return;
  }
  v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( *v13 )
  {
    if ( v14 == 1 )
    {
      ++v13[32];
    }
    else if ( v14 == 2 )
    {
      ++v13[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v13 + 2)) )
    {
      *((_QWORD *)v13 + 1) = MEMORY[0xFFFFF78000000008];
      *v13 = 2;
      memset(v13 + 4, 0, 0x60uLL);
    }
    else
    {
      *v13 = 1;
      memset(v13 + 8, 0, 0x60uLL);
      v13[32] = 1;
    }
    v13[28] = 1;
  }
  ++*(_DWORD *)(v10 + 20484);
  while ( 2 )
  {
    v57 = &v56;
    v15 = 0;
    v56 = 0LL;
    v64[1] = v64;
    v66[1] = (__int64)v66;
    v68 = &v67;
    v64[0] = 0LL;
    v66[0] = 0LL;
    v67 = 0LL;
    v16 = *(_QWORD *)(v4 + 88);
    v17 = v16
       && !*(_BYTE *)(v16 + 40)
       && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 16), 1u);
    v18 = 32;
    v19 = (unsigned int)(1 << (*(_BYTE *)(v10 + 20484) - 1));
    if ( (_DWORD)v19 != 1 )
      v18 = 32 / (int)v19;
    v20 = 64 - v18;
    v61 = *(_DWORD *)(v10 + 20480);
    do
    {
      v21 = *(unsigned int *)(v10 + 20480);
      if ( (_DWORD)v21 == v20 )
        break;
      v22 = v10 + 320 * v21;
      *(_DWORD *)(v10 + 20480) = v21 + 1;
      memset((void *)v22, 0, 0x140uLL);
      v23 = v6;
      v6 = (_QWORD *)*v6;
      v65 = v23;
      *v23 = 0LL;
      if ( !a4 && (v23[27] & 0xFFFF00) != 0 )
      {
        v24 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v23 + 68) == *(_DWORD *)v24 )
        {
          v37 = *((_DWORD *)v23 + 52);
          ++*(_QWORD *)(v24 + 8);
          ++*(_QWORD *)(v24 + 8LL * (v37 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v24 + 16);
        }
      }
      v25 = v23[1];
      *(_QWORD *)(v22 + 216) = a1;
      v26 = v62;
      *(_QWORD *)(v22 + 8) = v23;
      *(_QWORD *)(v22 + 192) = v26;
      v27 = v23[18];
      v28 = v63;
      v69[0] = v27;
      ++*v63;
      ++*v11;
      v28[1] += *(unsigned int *)(v25 + 24);
      v11[1] += *(unsigned int *)(v25 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v59 + 96))(v22, v69) < 0 )
      {
        *v68 = v22;
        v68 = (__int64 *)v22;
      }
      else
      {
        if ( !v17 || a4 )
          goto LABEL_23;
        IppIndicatePacketsToIpsServiceChain(a1, &v65, 0LL, 0LL);
        if ( v65 )
        {
          *(_QWORD *)(v22 + 8) = v65;
LABEL_23:
          if ( v56
            && memcmp(
                 *(const void **)(v56 + 240),
                 *(const void **)(v22 + 240),
                 *(unsigned __int16 *)(*(_QWORD *)(v59 + 16) + 6LL)) )
          {
            IppDispatchReceivePacketHelper(v59, v62, v60, &v56, v15, (__int64)v64, (__int64)v66);
            v15 = 0;
            v29 = &v56;
            v56 = 0LL;
          }
          else
          {
            v29 = v57;
          }
          *v29 = v22;
          ++v15;
          v57 = (__int64 *)v22;
          continue;
        }
        LOBYTE(v38) = 1;
        *(_QWORD *)(v22 + 8) = 0LL;
        IppCompleteAndFreePacketList(v22, v38);
        --*(_DWORD *)(v10 + 20480);
      }
    }
    while ( v6 );
    v30 = v59;
    if ( v56 )
    {
      IppDispatchReceivePacketHelper(v59, v62, v60, &v56, v15, (__int64)v64, (__int64)v66);
      v56 = 0LL;
      v57 = &v56;
    }
    if ( v64[0] )
      IppReceiveHeaderBatch(v30, v64);
    v12 = !v17;
    v4 = v60;
    if ( !v12 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v60 + 88) + 16LL), 1u);
    v31 = v66[0];
    if ( v66[0] )
      IppFragmentPackets(v30, v66[0], v19);
    if ( v67 )
    {
      LOBYTE(v31) = 1;
      IppCompleteAndFreePacketList(v67, v31);
    }
    *(_DWORD *)(v10 + 20480) = v61;
    if ( v72 )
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
    --*(_DWORD *)(v10 + 20484);
    v39 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v39 == 1 )
    {
      v12 = v39[32]-- == 1;
      if ( !v12 )
        goto LABEL_72;
    }
    else
    {
      if ( *v39 != 2 )
        goto LABEL_72;
      v12 = v39[28]-- == 1;
      if ( !v12 )
        goto LABEL_72;
    }
    *v39 = 0;
LABEL_72:
    KeLowerIrql(v54);
    v54 = KfRaiseIrql(2u);
    v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v41 = *v40;
    if ( *v40 )
    {
      if ( v41 == 1 )
      {
        ++v40[32];
      }
      else if ( v41 == 2 )
      {
        ++v40[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v40 + 2)) )
      {
        *((_QWORD *)v40 + 1) = MEMORY[0xFFFFF78000000008];
        *v40 = 2;
        memset(v40 + 4, 0, 0x60uLL);
      }
      else
      {
        *v40 = 1;
        memset(v40 + 8, 0, 0x60uLL);
        v40[32] = 1;
      }
      v40[28] = 1;
    }
    CurrentProcessorNumber = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = *((_QWORD *)qword_1C01F7428 + CurrentProcessorNumber);
    ++*(_DWORD *)(v10 + 20484);
    v11 = (_QWORD *)(*(_QWORD *)(v30 + 18192) + 192LL * CurrentProcessorNumber);
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
    v63 = (_QWORD *)v19;
    goto LABEL_39;
  }
LABEL_40:
  v32 = 112LL * CurrentProcessorNumber;
  v33 = (__int64 *)((char *)ForwardInjectionPerProcessorState + v32 + 80);
  if ( *v33 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *v33, v19);
    v33[1] = (__int64)v33;
    *v33 = 0LL;
  }
  v34 = (__int64 *)((char *)ForwardInjectionPerProcessorState + v32 + 96);
  if ( *v34 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *v34, v19);
    *v34 = 0LL;
    v34[1] = (__int64)v34;
  }
  v35 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v35 )
  {
    v42 = (void *)v35[5];
    if ( v42 )
      IppDereferenceCompartment(v42);
    v43 = (void *)v35[6];
    if ( v43 )
      IppDereferenceInterface(v43);
    v44 = (void *)v35[7];
    if ( v44 )
      IppDereferenceSubInterface(v44);
    v45 = v35[8];
    if ( v45 )
    {
      v12 = *(_DWORD *)(v45 + 136) == 0;
      *(_DWORD *)(v45 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 136), 0xFFFFFFFF) == 1 )
      {
        v46 = *(_DWORD **)(v45 + 216);
        if ( v46 )
        {
          v47 = *(_DWORD *)(v45 + 208);
          if ( v47 )
          {
            if ( !*(_BYTE *)(v45 + 128) && !v46[29] && v47 > v46[30] )
              --v46[33];
            --*(_DWORD *)(*(_QWORD *)(v45 + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(v45 + 216));
          *(_QWORD *)(v45 + 216) = 0LL;
        }
        v48 = *(_DWORD **)(v45 + 224);
        if ( v48 )
        {
          if ( *v48 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v48);
          }
          else if ( *v48 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v48);
          }
          *(_QWORD *)(v45 + 224) = 0LL;
        }
        if ( *(_QWORD *)v45 )
          IppDereferenceLocalAddress(*(_QWORD *)v45);
        v49 = *(void **)(v45 + 232);
        if ( v49 )
          ExFreePoolWithTag(v49, 0x676E7049u);
        FsbFree(v45);
      }
    }
    v50 = v35[9];
    if ( v50 )
      IppDereferenceNeighbor(v50);
    memset(v35, 0, 0x50uLL);
  }
  --*(_DWORD *)(v10 + 20484);
  v36 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v36 == 1 )
  {
    v12 = v36[32]-- == 1;
    if ( v12 )
      goto LABEL_47;
  }
  else if ( *v36 == 2 )
  {
    v12 = v36[28]-- == 1;
    if ( v12 )
LABEL_47:
      *v36 = 0;
  }
  if ( !v72 )
    KeLowerIrql(v54);
}
