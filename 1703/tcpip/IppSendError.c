/*
 * XREFs of IppSendError @ 0x1C00064B4
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C00063CC (IppSendErrorListForDiscardReason.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     IppSendErrorList @ 0x1C016B904 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C018AD00 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C018AE40 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C018B87C (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppComputeIcmpPayloadSize @ 0x1C0078970 (IppComputeIcmpPayloadSize.c)
 *     IppAllocateIcmpError @ 0x1C0078A48 (IppAllocateIcmpError.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     IppFindNextHopAndSource @ 0x1C00BBF24 (IppFindNextHopAndSource.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5, int a6, char a7)
{
  __int64 v9; // r15
  __int64 v10; // r14
  volatile signed __int64 *v11; // r12
  bool v12; // si
  struct _NET_BUFFER *v13; // r13
  unsigned int v14; // ebx
  int v15; // r10d
  int NextHopAndSource; // esi
  int v17; // ebx
  __int64 v18; // rbx
  _DWORD *v19; // rax
  signed __int64 v20; // rcx
  signed __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // eax
  volatile signed __int64 v24; // rbx
  __int64 v25; // r8
  signed __int64 v26; // rbx
  unsigned int v27; // r13d
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rsi
  ULONG_PTR v33; // rcx
  int v34; // r8d
  int v35; // edx
  char v36; // al
  bool v37; // r12
  unsigned __int64 v38; // r13
  __int64 v39; // r14
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rdx
  bool v45; // zf
  ULONG v46; // eax
  __int64 v47; // r14
  __int64 v48; // rcx
  int ScopeId; // eax
  _BYTE *DataBuffer; // rax
  struct _NET_BUFFER *v51; // r13
  __int64 v52; // rbx
  __int64 v53; // r15
  char v54; // al
  __int64 v55; // rcx
  int v56; // edx
  __int64 v57; // rax
  _DWORD *v58; // rax
  unsigned int v59; // ecx
  _DWORD *v60; // rcx
  void *v61; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v64; // [rsp+61h] [rbp-9Fh]
  signed __int64 v67; // [rsp+68h] [rbp-98h]
  unsigned __int16 v68; // [rsp+68h] [rbp-98h]
  ULONG v70; // [rsp+78h] [rbp-88h]
  volatile signed __int64 *v71; // [rsp+80h] [rbp-80h]
  unsigned int v72; // [rsp+8Ch] [rbp-74h] BYREF
  char v73[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v74; // [rsp+98h] [rbp-68h]
  struct _NET_BUFFER *v75; // [rsp+A0h] [rbp-60h]
  char v76[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  void *Buf2; // [rsp+B8h] [rbp-48h]
  volatile signed __int64 v79; // [rsp+C0h] [rbp-40h]
  __int64 v80; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v83[28]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 Storage; // [rsp+200h] [rbp+100h] BYREF

  memset(v83, 0, sizeof(v83));
  v9 = *(_QWORD *)(a3 + 8);
  v10 = 0LL;
  v72 = 0;
  v11 = 0LL;
  BYTE1(v83[27]) = a5;
  LOBYTE(v83[27]) = a4;
  HIDWORD(v83[27]) = a6;
  v70 = 0;
  v75 = *(struct _NET_BUFFER **)(v9 + 8);
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_78;
  v12 = 0;
  Storage = 0LL;
  v13 = *(struct _NET_BUFFER **)(v9 + 8);
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
    v14 = 0;
  else
    v14 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v9, v14, 0LL);
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD))(a2 + 264))(
         v13,
         1LL,
         0LL,
         0LL,
         0LL) >= 0
    && (v64 == 1 || v64 == 58)
    && v13->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v13, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      if ( v64 == 1 )
        v12 = (unsigned __int8)(*DataBuffer - 3) <= 2u || (unsigned __int8)(*DataBuffer - 11) <= 1u;
      else
        v12 = *DataBuffer >= 0;
    }
  }
  if ( v14 )
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v14);
  if ( v12 )
  {
LABEL_78:
    v15 = 9;
    NextHopAndSource = -1073741285;
LABEL_79:
    *(_DWORD *)(v9 + 140) = -1073741285;
    goto LABEL_76;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v9 + 136) & 0x40000000) != 0) )
  {
    v15 = 10;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v9 + 140) = -1073741285;
    goto LABEL_13;
  }
  v83[20] = *(_QWORD *)(a3 + 256);
  v19 = *(_DWORD **)(a3 + 208);
  if ( v19 && *v19 == 1634496585 && v19[6] == 1 )
    v10 = *(_QWORD *)(a3 + 208);
  v11 = *(volatile signed __int64 **)(*(_QWORD *)(a3 + 216) + 8LL);
  v71 = v11;
  v20 = *((_QWORD *)v11 + 63);
  do
  {
    LODWORD(v67) = v20;
    v21 = v20;
    if ( HIDWORD(v20) < 0x64 )
    {
      v23 = HIDWORD(v20) + 1;
    }
    else
    {
      v22 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v23 = HIDWORD(v20);
      LODWORD(v67) = (v22 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v22) >> 1)) >> 8;
      if ( (_DWORD)v20 != (_DWORD)v67 )
        v23 = 1;
    }
    HIDWORD(v67) = v23;
    v20 = _InterlockedCompareExchange64(v11 + 63, v67, v20);
  }
  while ( v21 != v20 );
  v17 = a2;
  if ( v21 == v67 )
  {
    v15 = 11;
LABEL_31:
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v9 + 140) = -1073741285;
    goto LABEL_14;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(a2 + 176))(v83[20]) )
  {
    v15 = 13;
    goto LABEL_31;
  }
  if ( v10 && v11 != *(volatile signed __int64 **)(v10 + 8) )
    v10 = 0LL;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*v11 + 40) + 168LL))(v83[20]);
  v24 = *v11;
  Buf2 = (void *)v83[20];
  v79 = v24;
  v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6LL);
  v68 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6LL);
  v26 = v24 + 768;
  v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, v83[20], v25) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
  v29 = (unsigned int)v28 & *(_DWORD *)(v26 + 8);
  v74 = v28;
  v30 = (v29 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v30 + v26), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v30 + v26));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v30 + v26), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v26 + 400), v27, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v26 + 400), &Context) )
  {
    p_Signature = &i[-5].Signature;
    if ( memcmp(i[-4].Linkage.Blink, Buf2, v68) )
      continue;
    v33 = *p_Signature;
    v34 = *((_DWORD *)p_Signature + 6);
    v35 = *(_DWORD *)(v79 + 20);
    if ( (*((_BYTE *)p_Signature + 41) & 4) != 0 )
      continue;
    v36 = *((_BYTE *)p_Signature + 40);
    if ( (v36 & 8) != 0 )
      continue;
    if ( v10 )
    {
      if ( v10 != v33 )
        continue;
    }
    else if ( (v36 & 1) != 0 && v35 == v34
           || v11 != *(volatile signed __int64 **)(*p_Signature + 8)
           || (*(_BYTE *)(v33 + 56) & 1) != 0 )
    {
      continue;
    }
    if ( v35 == v34 )
    {
      _InterlockedAdd((volatile signed __int32 *)p_Signature + 34, 1u);
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      goto LABEL_47;
    }
  }
  p_Signature = 0LL;
LABEL_47:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v74 & *(_DWORD *)(v26 + 8)) + 1LL) << 6) + v26));
  KeLowerIrql(NewIrql);
  v83[4] = p_Signature;
  if ( !p_Signature )
  {
    ScopeId = IppGetScopeId(v11, v83[20]);
    NextHopAndSource = IppFindNextHopAndSource(
                         *v11,
                         (_DWORD)v11,
                         v83[20],
                         ScopeId,
                         v10,
                         0,
                         (__int64)&v80,
                         (__int64)&v81,
                         0LL,
                         (__int64)v73);
    if ( NextHopAndSource >= 0 )
    {
      v83[5] = v80;
      v83[16] = v81;
      goto LABEL_70;
    }
    v15 = 13;
    goto LABEL_79;
  }
  v37 = 0;
  v38 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v39 = **(_QWORD **)(*p_Signature + 8) + 768LL;
  NewIrqla = KfRaiseIrql(2u);
  LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = (unsigned int)v40 & *(_DWORD *)(v39 + 8);
  v74 = v40;
  v42 = (v41 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v42 + v39), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v39) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v42 + v39));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &v85);
    _InterlockedAdd((volatile signed __int32 *)(v42 + v39), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
  }
  v43 = p_Signature[28];
  if ( v43 )
  {
    if ( *(_DWORD *)v43 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v43 + 32), 1LL);
    }
    else if ( *(_DWORD *)v43 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v43 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v74 & *(_DWORD *)(v39 + 8)) + 1LL) << 6) + v39));
  KeLowerIrql(NewIrqla);
  if ( v43 )
  {
    v37 = *(_DWORD *)v43 == 1634496585;
    if ( *(_DWORD *)v43 == 1634496585 )
    {
      IppDereferenceLocalAddress(v43);
    }
    else if ( *(_DWORD *)v43 == 1701736521 )
    {
      if ( *(_DWORD *)(v43 + 4) == 2 && (*(_BYTE *)(v43 + 69) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v43 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 336LL) + 56LL), 1u);
      }
      if ( *(int *)(v43 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v43);
    }
  }
  if ( (unsigned int)(v38 - *((_DWORD *)p_Signature + 36)) <= 1 && !v37 )
  {
    v15 = 12;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v9 + 140) = -1073741285;
    goto LABEL_64;
  }
  *((_DWORD *)p_Signature + 36) = v38;
LABEL_70:
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
  {
    v46 = 0;
  }
  else
  {
    NetioRetreatNetBufferList(v9, *(unsigned int *)(a3 + 48), 0LL);
    v46 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
    v70 = v46;
  }
  v47 = (unsigned int)IppComputeIcmpPayloadSize(a3, a2, v46, &v72);
  NextHopAndSource = IppAllocateIcmpError(v83, &v77, (unsigned int)*(unsigned __int16 *)(a2 + 40) + 24, v47);
  if ( NextHopAndSource < 0 )
  {
    v15 = 0;
LABEL_64:
    v11 = v71;
    goto LABEL_13;
  }
  if ( *(_BYTE *)(a3 + 177) >= 0x80u )
  {
    v51 = v75;
    v52 = v72;
    v53 = v77;
    RtlCopyMdlToBuffer(v75->MdlChain, v75->DataOffset, v77, v72, v76);
    NetioAdvanceNetBuffer(v51, v70);
    RtlCopyMdlToBuffer(v51->MdlChain, v51->DataOffset, v52 + v53, v47 - v52, v76);
    v54 = *(_BYTE *)(a3 + 44);
    if ( (int *)a2 == &Ipv4Global )
      *(_BYTE *)(v53 + 9) = v54;
    else
      *(_BYTE *)(v53 + 6) = v54;
  }
  else
  {
    RtlCopyMdlToBuffer(v75->MdlChain, v75->DataOffset, v77, (unsigned int)v47, v76);
  }
  LOBYTE(v48) = a1;
  IppSendControl(v48, a2, v83);
  v15 = 0;
  v11 = v71;
LABEL_76:
  if ( NextHopAndSource < 0 )
  {
LABEL_13:
    v17 = a2;
LABEL_14:
    if ( (dword_1C01E4FD8 & 0x80000) != 0 )
    {
      v55 = 0LL;
      v56 = 0;
      if ( v83[4] )
      {
        v55 = **(_QWORD **)(*(_QWORD *)v83[4] + 16LL);
      }
      else
      {
        v57 = v83[16];
        if ( v83[16] || (v57 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v57 == 1634496585 )
          v55 = **(_QWORD **)(v57 + 16);
      }
      if ( v11 )
        v56 = **(_DWORD **)v11;
      LogEtwIcmpDrop(v17, 0, a4, a5, v15, NextHopAndSource, v56, v55, *(_QWORD *)(a3 + 256));
    }
  }
  v18 = v83[4];
  if ( v83[4] )
  {
    v44 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v45 = *(_DWORD *)(v83[4] + 136LL) == 0;
    *(_DWORD *)(v83[4] + 140LL) = (v44 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v44) >> 1)) >> 8;
    if ( v45 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 136), 0xFFFFFFFF) == 1 )
    {
      v58 = *(_DWORD **)(v18 + 216);
      if ( v58 )
      {
        v59 = *(_DWORD *)(v18 + 208);
        if ( v59 )
        {
          if ( !*(_BYTE *)(v18 + 128) && !v58[29] && v59 > v58[30] )
            --v58[33];
          --*(_DWORD *)(*(_QWORD *)(v18 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v18 + 216));
        *(_QWORD *)(v18 + 216) = 0LL;
      }
      v60 = *(_DWORD **)(v18 + 224);
      if ( v60 )
      {
        if ( *v60 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v60);
        }
        else if ( *v60 == 1701736521 )
        {
          IppDereferenceNeighbor(v60);
        }
        *(_QWORD *)(v18 + 224) = 0LL;
      }
      if ( *(_QWORD *)v18 )
        IppDereferenceLocalAddress(*(_QWORD *)v18);
      v61 = *(void **)(v18 + 232);
      if ( v61 )
        ExFreePoolWithTag(v61, 0x676E7049u);
      FsbFree(v18);
    }
  }
  if ( v83[5] )
  {
    if ( *(_DWORD *)v83[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v83[5]);
    }
    else if ( *(_DWORD *)v83[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v83[5]);
    }
  }
  if ( v83[16] )
    IppDereferenceLocalAddress(v83[16]);
}
