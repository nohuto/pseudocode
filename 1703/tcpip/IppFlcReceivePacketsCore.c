/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C0032BF0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcReceivePackets @ 0x1C0033EF0 (IpFlcReceivePackets.c)
 *     IppInspectInjectReceive @ 0x1C01660D0 (IppInspectInjectReceive.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0171B58 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0171CBC (IppInjectIpsPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDiscardReceivedPackets @ 0x1C0003D90 (IppDiscardReceivedPackets.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C001F9C0 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0164ED4 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01718A0 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 *v4; // r13
  bool v5; // bl
  _QWORD *v6; // rsi
  __int64 v8; // r12
  KIRQL v9; // al
  __int64 v10; // rdi
  _QWORD *v11; // r15
  bool v12; // zf
  int *v13; // rbx
  int v14; // eax
  int v15; // r14d
  __int64 v16; // rcx
  bool v17; // r13
  int v18; // eax
  int v19; // r8d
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
  __int64 *v30; // rbx
  __int64 v31; // r12
  _QWORD *v32; // rdx
  __int64 v33; // rbx
  char *v34; // rax
  char *v35; // rsi
  char *v36; // rbx
  _QWORD *v37; // rbx
  _DWORD *v38; // rcx
  int v39; // eax
  __int64 v40; // rdx
  _DWORD *v41; // rcx
  int *v42; // rbx
  int v43; // eax
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  __int64 v47; // rsi
  _DWORD *v48; // rax
  unsigned int v49; // ecx
  _DWORD *v50; // rcx
  void *v51; // rcx
  __int64 v52; // rcx
  _QWORD *v53; // rbx
  _QWORD *v54; // rsi
  __int64 v55; // rcx
  KIRQL v56; // [rsp+40h] [rbp-79h]
  ULONG CurrentProcessorNumber; // [rsp+44h] [rbp-75h]
  __int64 v58; // [rsp+48h] [rbp-71h] BYREF
  __int64 *v59; // [rsp+50h] [rbp-69h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-61h] BYREF
  __int64 v61; // [rsp+60h] [rbp-59h]
  __int64 *v62; // [rsp+68h] [rbp-51h]
  int v63; // [rsp+70h] [rbp-49h]
  __int64 v64; // [rsp+78h] [rbp-41h]
  _QWORD *v65; // [rsp+80h] [rbp-39h]
  _QWORD *v66[2]; // [rsp+88h] [rbp-31h] BYREF
  _QWORD *v67; // [rsp+98h] [rbp-21h] BYREF
  _QWORD *v68[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-9h] BYREF
  __int64 *v70; // [rsp+B8h] [rbp-1h]
  __int64 v71[10]; // [rsp+C0h] [rbp+7h] BYREF
  bool v74; // [rsp+130h] [rbp+77h]

  v74 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v5 = a3;
  v62 = v4;
  v6 = a2;
  v64 = *v4;
  v8 = *(_QWORD *)(v64 + 40);
  v61 = v8;
  if ( a3 )
  {
    v9 = a3;
  }
  else
  {
    v9 = KfRaiseIrql(2u);
    v5 = v9 == 2;
    v74 = v9 == 2;
  }
  v56 = v9;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *((_QWORD *)qword_1C01E52A0 + CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v8 + 18208) + 192LL * CurrentProcessorNumber);
  v12 = (v4[50] & 1) == 0;
  v65 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  if ( !v12 || *(_DWORD *)(v10 + 20484) == 3 )
  {
    if ( !v5 )
      KeLowerIrql(v56);
    v53 = v6;
    if ( v6 )
    {
      v54 = v65;
      do
      {
        v55 = v53[1];
        ++*v54;
        ++*v11;
        v54[1] += *(unsigned int *)(v55 + 24);
        v11[1] += *(unsigned int *)(v55 + 24);
        IppDiscardReceivedPackets(v8, 10, 0LL, a1);
        *((_DWORD *)v53 + 35) = -1073741285;
        v53 = (_QWORD *)*v53;
      }
      while ( v53 );
      v6 = a2;
    }
    NetioDereferenceNetBufferListChain(v6, v74);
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
    v59 = &v58;
    v15 = 0;
    v58 = 0LL;
    v66[1] = v66;
    v68[1] = v68;
    v70 = &v69;
    v66[0] = 0LL;
    v68[0] = 0LL;
    v69 = 0LL;
    v16 = v4[11];
    v17 = v16
       && !*(_BYTE *)(v16 + 40)
       && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 16), 1u);
    v18 = 32;
    v19 = 1 << (*(_BYTE *)(v10 + 20484) - 1);
    if ( v19 != 1 )
      v18 = 32 / v19;
    v20 = 64 - v18;
    v63 = *(_DWORD *)(v10 + 20480);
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
      v67 = v23;
      *v23 = 0LL;
      if ( !a4 && (v23[27] & 0xFFFF00) != 0 )
      {
        v24 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v23 + 68) == *(_DWORD *)v24 )
        {
          v39 = *((_DWORD *)v23 + 52);
          ++*(_QWORD *)(v24 + 8);
          ++*(_QWORD *)(v24 + 8LL * (v39 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v24 + 16);
        }
      }
      v25 = v23[1];
      *(_QWORD *)(v22 + 216) = a1;
      v26 = v64;
      *(_QWORD *)(v22 + 8) = v23;
      *(_QWORD *)(v22 + 192) = v26;
      v27 = v23[18];
      v28 = v65;
      v71[0] = v27;
      ++*v65;
      ++*v11;
      v28[1] += *(unsigned int *)(v25 + 24);
      v11[1] += *(unsigned int *)(v25 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v61 + 96))(v22, v71) < 0 )
      {
        *v70 = v22;
        v70 = (__int64 *)v22;
      }
      else
      {
        if ( !v17 || a4 )
          goto LABEL_23;
        IppIndicatePacketsToIpsServiceChain(a1, &v67, 0LL, 0LL);
        if ( v67 )
        {
          *(_QWORD *)(v22 + 8) = v67;
LABEL_23:
          if ( v58
            && memcmp(
                 *(const void **)(v58 + 240),
                 *(const void **)(v22 + 240),
                 *(unsigned __int16 *)(*(_QWORD *)(v61 + 16) + 6LL)) )
          {
            IppDispatchReceivePacketHelper(v61, v64, (_DWORD)v62, (unsigned int)&v58, v15, (__int64)v66, (__int64)v68);
            v15 = 0;
            v29 = &v58;
            v58 = 0LL;
          }
          else
          {
            v29 = v59;
          }
          *v29 = v22;
          ++v15;
          v59 = (__int64 *)v22;
          continue;
        }
        LOBYTE(v40) = 1;
        *(_QWORD *)(v22 + 8) = 0LL;
        IppCompleteAndFreePacketList(v22, v40);
        --*(_DWORD *)(v10 + 20480);
      }
    }
    while ( v6 );
    v30 = v62;
    v31 = v61;
    if ( v58 )
    {
      IppDispatchReceivePacketHelper(v61, v64, (_DWORD)v62, (unsigned int)&v58, v15, (__int64)v66, (__int64)v68);
      v58 = 0LL;
      v59 = &v58;
    }
    if ( v66[0] )
      IppReceiveHeaderBatch(v31, v66);
    if ( v17 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v30[11] + 16), 1u);
    v32 = v68[0];
    if ( v68[0] )
      IppFragmentPackets(v31, v68[0]);
    if ( v69 )
    {
      LOBYTE(v32) = 1;
      IppCompleteAndFreePacketList(v69, v32);
    }
    *(_DWORD *)(v10 + 20480) = v63;
    if ( v74 )
    {
LABEL_39:
      v4 = v62;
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
    v41 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v41 == 1 )
    {
      v12 = v41[32]-- == 1;
      if ( !v12 )
        goto LABEL_72;
    }
    else
    {
      if ( *v41 != 2 )
        goto LABEL_72;
      v12 = v41[28]-- == 1;
      if ( !v12 )
        goto LABEL_72;
    }
    *v41 = 0;
LABEL_72:
    KeLowerIrql(v56);
    v56 = KfRaiseIrql(2u);
    v42 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v43 = *v42;
    if ( *v42 )
    {
      if ( v43 == 1 )
      {
        ++v42[32];
      }
      else if ( v43 == 2 )
      {
        ++v42[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v42 + 2)) )
      {
        *((_QWORD *)v42 + 1) = MEMORY[0xFFFFF78000000008];
        *v42 = 2;
        memset(v42 + 4, 0, 0x60uLL);
      }
      else
      {
        *v42 = 1;
        memset(v42 + 8, 0, 0x60uLL);
        v42[32] = 1;
      }
      v42[28] = 1;
    }
    CurrentProcessorNumber = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = *((_QWORD *)qword_1C01E52A0 + CurrentProcessorNumber);
    ++*(_DWORD *)(v10 + 20484);
    v11 = (_QWORD *)(*(_QWORD *)(v31 + 18208) + 192LL * CurrentProcessorNumber);
    v65 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
    goto LABEL_39;
  }
LABEL_40:
  v33 = 112LL * CurrentProcessorNumber;
  v34 = (char *)ForwardInjectionPerProcessorState;
  v35 = (char *)ForwardInjectionPerProcessorState + v33 + 80;
  if ( *(_QWORD *)v35 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v35);
    v34 = (char *)ForwardInjectionPerProcessorState;
    *(_QWORD *)v35 = 0LL;
    *((_QWORD *)v35 + 1) = v35;
  }
  v36 = &v34[v33 + 96];
  if ( *(_QWORD *)v36 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v36);
    *(_QWORD *)v36 = 0LL;
    *((_QWORD *)v36 + 1) = v36;
  }
  v37 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v37 )
  {
    v44 = (void *)v37[5];
    if ( v44 )
      IppDereferenceCompartment(v44);
    v45 = (void *)v37[6];
    if ( v45 )
      IppDereferenceInterface(v45);
    v46 = (void *)v37[7];
    if ( v46 )
      IppDereferenceSubInterface(v46);
    v47 = v37[8];
    if ( v47 )
    {
      v12 = *(_DWORD *)(v47 + 136) == 0;
      *(_DWORD *)(v47 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 136), 0xFFFFFFFF) == 1 )
      {
        v48 = *(_DWORD **)(v47 + 216);
        if ( v48 )
        {
          v49 = *(_DWORD *)(v47 + 208);
          if ( v49 )
          {
            if ( !*(_BYTE *)(v47 + 128) && !v48[29] && v49 > v48[30] )
              --v48[33];
            --*(_DWORD *)(*(_QWORD *)(v47 + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(v47 + 216));
          *(_QWORD *)(v47 + 216) = 0LL;
        }
        v50 = *(_DWORD **)(v47 + 224);
        if ( v50 )
        {
          if ( *v50 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v50);
          }
          else if ( *v50 == 1701736521 )
          {
            IppDereferenceNeighbor(v50);
          }
          *(_QWORD *)(v47 + 224) = 0LL;
        }
        if ( *(_QWORD *)v47 )
          IppDereferenceLocalAddress(*(_QWORD *)v47);
        v51 = *(void **)(v47 + 232);
        if ( v51 )
          ExFreePoolWithTag(v51, 0x676E7049u);
        FsbFree(v47);
      }
    }
    v52 = v37[9];
    if ( v52 )
      IppDereferenceNeighbor(v52);
    memset(v37, 0, 0x50uLL);
  }
  --*(_DWORD *)(v10 + 20484);
  v38 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v38 == 1 )
  {
    v12 = v38[32]-- == 1;
    if ( v12 )
      goto LABEL_47;
  }
  else if ( *v38 == 2 )
  {
    v12 = v38[28]-- == 1;
    if ( v12 )
LABEL_47:
      *v38 = 0;
  }
  if ( !v74 )
    KeLowerIrql(v56);
}
