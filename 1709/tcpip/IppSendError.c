/*
 * XREFs of IppSendError @ 0x1C0028504
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C002841C (IppSendErrorListForDiscardReason.c)
 *     IppSendErrorList @ 0x1C0176DF0 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReceiveFragment @ 0x1C0194904 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C019C1A0 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C019C2E0 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5, int a6, char a7)
{
  __int64 v9; // rsi
  __int64 v10; // r12
  volatile signed __int64 *v11; // r13
  struct _NET_BUFFER *v12; // r14
  bool v13; // di
  unsigned int v14; // ebx
  _DWORD *v15; // rax
  signed __int64 v16; // rcx
  void *v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  int v20; // r10d
  int NextHopAndSourceAtDpc; // ebx
  int v22; // r12d
  __int64 v23; // rbx
  __int64 v24; // rdx
  size_t v25; // r14
  signed __int64 v26; // rbx
  unsigned int v27; // esi
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rdi
  int v33; // eax
  _DWORD *v34; // rcx
  IN6_ADDR *v35; // rdi
  __int64 v36; // rsi
  int v37; // ebx
  KIRQL v38; // r14
  unsigned int v39; // edi
  struct _NET_BUFFER *v40; // rbx
  unsigned int DataLength; // ecx
  _BYTE *v42; // rax
  unsigned int v43; // r14d
  unsigned int v44; // eax
  unsigned int v45; // eax
  int v46; // ebx
  __int64 v47; // rsi
  __int64 v48; // rax
  _BYTE *v49; // rdi
  __int64 v50; // rcx
  ULONG_PTR v51; // rcx
  int v52; // r8d
  int v53; // edx
  bool v54; // r14
  __int64 v55; // rdx
  unsigned __int64 v56; // r12
  __int64 v57; // rsi
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rbx
  __int64 v61; // rbx
  __int64 v62; // rdx
  _BYTE *DataBuffer; // rax
  __int64 v64; // rbx
  struct _NET_BUFFER *v65; // r14
  char v66; // al
  __int64 v67; // rcx
  int v68; // edx
  __int64 v69; // rax
  _DWORD *v70; // rax
  unsigned int v71; // ecx
  _DWORD *v72; // rcx
  void *v73; // rcx
  __int64 v74; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v77; // [rsp+61h] [rbp-9Fh]
  void *Buf2; // [rsp+68h] [rbp-98h]
  void *Buf2a; // [rsp+68h] [rbp-98h]
  unsigned int v83; // [rsp+7Ch] [rbp-84h]
  int v84; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v85; // [rsp+88h] [rbp-78h]
  __int64 v86; // [rsp+90h] [rbp-70h]
  struct _NET_BUFFER *v87; // [rsp+98h] [rbp-68h]
  char v88[8]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int64 v89; // [rsp+A8h] [rbp-58h]
  __int64 v90; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v93[28]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v96; // [rsp+1F0h] [rbp+F0h] BYREF
  char Storage[24]; // [rsp+1F8h] [rbp+F8h] BYREF

  memset(v93, 0, sizeof(v93));
  v9 = *(_QWORD *)(a3 + 8);
  v10 = 0LL;
  v11 = 0LL;
  BYTE1(v93[27]) = a5;
  LOBYTE(v93[27]) = a4;
  HIDWORD(v93[27]) = a6;
  v12 = *(struct _NET_BUFFER **)(v9 + 8);
  v83 = 0;
  v85 = v9;
  v87 = v12;
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_135;
  v13 = 0;
  v96 = 0LL;
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
    v14 = 0;
  else
    v14 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v9, v14, 0LL);
  v74 = 0LL;
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD))(a2 + 264))(
         v12,
         1LL,
         0LL,
         0LL,
         0LL) >= 0
    && (v77 == 1 || v77 == 58)
    && v12->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v12, 8u, &v96, 4u, 0);
    if ( DataBuffer )
    {
      if ( v77 == 1 )
        v13 = (unsigned __int8)(*DataBuffer - 3) <= 2u || (unsigned __int8)(*DataBuffer - 11) <= 1u;
      else
        v13 = *DataBuffer >= 0;
    }
  }
  if ( v14 )
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v14);
  if ( v13 )
  {
LABEL_135:
    v20 = 9;
    NextHopAndSourceAtDpc = -1073741285;
    *(_DWORD *)(v9 + 140) = -1073741285;
    goto LABEL_25;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v9 + 136) & 0x40000000) != 0) )
  {
    v20 = 10;
    goto LABEL_24;
  }
  v93[20] = *(_QWORD *)(a3 + 256);
  v15 = *(_DWORD **)(a3 + 208);
  if ( v15 && *v15 == 1634496585 && v15[6] == 1 )
    v10 = *(_QWORD *)(a3 + 208);
  v11 = *(volatile signed __int64 **)(*(_QWORD *)(a3 + 216) + 8LL);
  v16 = *((_QWORD *)v11 + 63);
  do
  {
    LODWORD(Buf2) = v16;
    v17 = (void *)v16;
    if ( HIDWORD(v16) < 0x64 )
    {
      v19 = HIDWORD(v16) + 1;
    }
    else
    {
      v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v19 = HIDWORD(v16);
      LODWORD(Buf2) = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
      if ( (_DWORD)v16 != (_DWORD)Buf2 )
        v19 = 1;
    }
    HIDWORD(Buf2) = v19;
    v16 = _InterlockedCompareExchange64(v11 + 63, (signed __int64)Buf2, v16);
  }
  while ( v17 != (void *)v16 );
  if ( v17 == Buf2 )
  {
    v20 = 11;
LABEL_24:
    NextHopAndSourceAtDpc = -1073741285;
    *(_DWORD *)(v9 + 140) = -1073741285;
    goto LABEL_25;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(a2 + 176))(v93[20]) )
  {
    v20 = 13;
    goto LABEL_24;
  }
  if ( v10 && v11 != *(volatile signed __int64 **)(v10 + 8) )
    v10 = 0LL;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*v11 + 40) + 168LL))(v93[20]);
  Buf2a = (void *)v93[20];
  v89 = *v11;
  v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v89 + 40) + 16LL) + 6LL);
  v26 = v89 + 768;
  v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, v93[20], v25) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
  v29 = (unsigned int)v28 & *(_DWORD *)(v89 + 776);
  v86 = v28;
  v30 = (v29 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v30 + v89 + 768), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v89 + 768)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v30 + v26));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v30 + v26), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v89 + 1168), v27, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v89 + 1168), &Context) )
  {
    if ( !i )
    {
      p_Signature = 0LL;
      goto LABEL_40;
    }
    p_Signature = &i[-5].Signature;
    if ( memcmp(i[-4].Linkage.Blink, Buf2a, v25) )
      continue;
    v51 = *p_Signature;
    v52 = *((_DWORD *)p_Signature + 6);
    v53 = *(_DWORD *)(v89 + 20);
    if ( (*((_BYTE *)p_Signature + 41) & 2) != 0 )
      continue;
    if ( v10 )
      break;
    if ( ((p_Signature[5] & 1) == 0 || v53 != v52)
      && v11 == *(volatile signed __int64 **)(*p_Signature + 8)
      && (*(_BYTE *)(v51 + 56) & 1) == 0 )
    {
      goto LABEL_77;
    }
LABEL_105:
    ;
  }
  if ( v10 != v51 )
    goto LABEL_105;
LABEL_77:
  if ( v53 != v52 )
    goto LABEL_105;
  _InterlockedAdd((volatile signed __int32 *)p_Signature + 34, 1u);
  *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
LABEL_40:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v86 & *(_DWORD *)(v26 + 8)) + 1LL) << 6) + v26));
  KeLowerIrql(NewIrql);
  v93[4] = p_Signature;
  if ( p_Signature )
  {
    v54 = 0;
    v55 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v56 = (v55 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v55) >> 1)) >> 8;
    v57 = **(_QWORD **)(*p_Signature + 8) + 768LL;
    NewIrqla = KfRaiseIrql(2u);
    LODWORD(v58) = HIDWORD(KeGetPcr()[1].LockArray);
    v59 = (unsigned int)v58 & *(_DWORD *)(v57 + 8);
    v86 = v58;
    v60 = (v59 + 1) << 6;
    _InterlockedAdd((volatile signed __int32 *)(v60 + v57), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v57) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v60 + v57));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v95);
      _InterlockedAdd((volatile signed __int32 *)(v60 + v57), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v95);
    }
    v61 = p_Signature[28];
    if ( v61 )
    {
      if ( *(_DWORD *)v61 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v61 + 32), 1LL);
      }
      else if ( *(_DWORD *)v61 == 1701736521 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v61 + 4), 1u);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v86 & *(_DWORD *)(v57 + 8)) + 1LL) << 6) + v57));
    KeLowerIrql(NewIrqla);
    if ( v61 )
    {
      v54 = *(_DWORD *)v61 == 1634496585;
      if ( *(_DWORD *)v61 == 1634496585 )
      {
        IppDereferenceLocalAddress(v61);
      }
      else if ( *(_DWORD *)v61 == 1701736521 )
      {
        if ( *(_DWORD *)(v61 + 4) == 2 && (*(_BYTE *)(v61 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v61 + 8) + 308LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v61 + 8) + 336LL) + 56LL), 1u);
        }
        if ( *(int *)(v61 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v61 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v61);
      }
    }
    if ( (unsigned int)(v56 - *((_DWORD *)p_Signature + 36)) <= 1 && !v54 )
    {
      v20 = 12;
      NextHopAndSourceAtDpc = -1073741285;
      *(_DWORD *)(v85 + 140) = -1073741285;
      goto LABEL_25;
    }
    *((_DWORD *)p_Signature + 36) = v56;
LABEL_46:
    if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
    {
      v39 = 0;
    }
    else
    {
      NetioRetreatNetBufferList(v85, *(unsigned int *)(a3 + 48), 0LL);
      v39 = *(_DWORD *)(a3 + 48);
      *(_DWORD *)(a3 + 48) = 0;
      v83 = v39;
    }
    v22 = a2;
    v40 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
    DataLength = v40->DataLength;
    if ( (int *)a2 == &Ipv4Global )
    {
      if ( v39 && DataLength >= 0x14 )
      {
        v42 = NdisGetDataBuffer(v40, 0x14u, Storage, 4u, 0);
        if ( v42 )
        {
          v43 = (unsigned __int8)(4 * (*v42 & 0xF));
LABEL_53:
          v44 = v39;
          if ( *(char *)(a3 + 177) < 0 )
            v44 = v43;
          DataLength = v44 + v40->DataLength - v39;
LABEL_56:
          v45 = *(_DWORD *)(a2 + 17592);
          v46 = *(unsigned __int16 *)(a2 + 40);
          if ( DataLength < v45 )
            v45 = DataLength;
          v47 = v45;
          if ( _InterlockedIncrement(&dword_1C01F7C50) <= 1000
            && (LOBYTE(v74) = 0,
                v48 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                        IppCompleteIcmpErrorChain,
                        0LL,
                        0LL,
                        0LL,
                        0,
                        v74),
                (v93[0] = v48) != 0LL) )
          {
            if ( (int)NetioRetreatNetBufferList(v48, (unsigned int)v47, (unsigned int)(v46 + 24)) >= 0 )
            {
              v49 = NdisGetDataBuffer(*(PNET_BUFFER *)(v93[0] + 8LL), v47, 0LL, 1u, 0);
              if ( *(char *)(a3 + 177) < 0 )
              {
                v64 = v43;
                v65 = v87;
                RtlCopyMdlToBuffer(v87->MdlChain, v87->DataOffset, v49, (unsigned int)v64, v88);
                NetioAdvanceNetBuffer(v65, v83);
                RtlCopyMdlToBuffer(v65->MdlChain, v65->DataOffset, &v49[v64], v47 - v64, v88);
                v66 = *(_BYTE *)(a3 + 44);
                if ( (int *)a2 == &Ipv4Global )
                  v49[9] = v66;
                else
                  v49[6] = v66;
              }
              else
              {
                RtlCopyMdlToBuffer(v87->MdlChain, v87->DataOffset, v49, (unsigned int)v47, v88);
              }
              LOBYTE(v50) = a1;
              IppSendControl(v50, a2, v93);
              goto LABEL_27;
            }
            NetioDereferenceNetBufferList(v93[0], 0LL);
            v93[0] = 0LL;
          }
          else
          {
            _InterlockedDecrement(&dword_1C01F7C50);
          }
          v20 = 0;
          NextHopAndSourceAtDpc = -1073741670;
          goto LABEL_26;
        }
        DataLength = v40->DataLength;
      }
    }
    else
    {
      v43 = 40;
      if ( DataLength >= 0x28 )
        goto LABEL_53;
    }
    v43 = 0;
    goto LABEL_56;
  }
  v33 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*v11 + 40) + 168LL))(v93[20]);
  if ( (v33 & 0xFu) <= 1 )
  {
    v34 = v11 + 1;
  }
  else if ( (v33 & 0xFu) < 0xE )
  {
    v34 = (_DWORD *)v11 + (v33 & 0xF) + 192;
  }
  else
  {
    v34 = (_DWORD *)*v11;
  }
  v35 = (IN6_ADDR *)v93[20];
  v36 = *v11;
  v37 = (v33 << 28) | *v34 & 0xFFFFFFF;
  v38 = KfRaiseIrql(2u);
  NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(v36, (__int64)v11, v35, v37, v10, 0LL, &v90, &v91, 0LL, &v84);
  KeLowerIrql(v38);
  if ( NextHopAndSourceAtDpc >= 0 )
  {
    v93[5] = v90;
    v93[16] = v91;
    goto LABEL_46;
  }
  v20 = 13;
  *(_DWORD *)(v85 + 140) = -1073741285;
LABEL_25:
  v22 = a2;
LABEL_26:
  if ( (dword_1C01F6F38 & 0x80000) != 0 )
  {
    v67 = 0LL;
    v68 = 0;
    if ( v93[4] )
    {
      v67 = **(_QWORD **)(*(_QWORD *)v93[4] + 16LL);
    }
    else
    {
      v69 = v93[16];
      if ( v93[16] || (v69 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v69 == 1634496585 )
        v67 = **(_QWORD **)(v69 + 16);
    }
    if ( v11 )
      v68 = **(_DWORD **)v11;
    LogEtwIcmpDrop(v22, 0, a4, a5, v20, NextHopAndSourceAtDpc, v68, v67, *(_QWORD *)(a3 + 256));
  }
LABEL_27:
  v23 = v93[4];
  if ( v93[4] )
  {
    v62 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v93[4] + 140LL) = (v62 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v62) >> 1)) >> 8;
    if ( !*(_DWORD *)(v23 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 136), 0xFFFFFFFF) == 1 )
    {
      v70 = *(_DWORD **)(v23 + 216);
      if ( v70 )
      {
        v71 = *(_DWORD *)(v23 + 208);
        if ( v71 )
        {
          if ( !*(_BYTE *)(v23 + 128) && !v70[29] && v71 > v70[30] )
            --v70[33];
          --*(_DWORD *)(*(_QWORD *)(v23 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v23 + 216));
        *(_QWORD *)(v23 + 216) = 0LL;
      }
      v72 = *(_DWORD **)(v23 + 224);
      if ( v72 )
      {
        if ( *v72 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v72);
        }
        else if ( *v72 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v72);
        }
        *(_QWORD *)(v23 + 224) = 0LL;
      }
      if ( *(_QWORD *)v23 )
        IppDereferenceLocalAddress(*(_QWORD *)v23);
      v73 = *(void **)(v23 + 232);
      if ( v73 )
        ExFreePoolWithTag(v73, 0x676E7049u);
      FsbFree(v23);
    }
  }
  v24 = v93[5];
  if ( v93[5] )
  {
    if ( *(_DWORD *)v93[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v93[5]);
    }
    else if ( *(_DWORD *)v93[5] == 1701736521 )
    {
      if ( *(_DWORD *)(v93[5] + 4LL) == 2 && (*(_BYTE *)(v93[5] + 69LL) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v93[5] + 8LL) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 336LL) + 56LL), 1u);
      }
      if ( *(int *)(v24 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v24);
    }
  }
  if ( v93[16] )
    IppDereferenceLocalAddress(v93[16]);
}
