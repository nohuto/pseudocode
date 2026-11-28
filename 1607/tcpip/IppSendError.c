/*
 * XREFs of IppSendError @ 0x1C0029128
 * Callers:
 *     Ipv6pProcessOptions @ 0x1C0019598 (Ipv6pProcessOptions.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0029048 (IppSendErrorListForDiscardReason.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     IppSendErrorForDiscardReason @ 0x1C0166A04 (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1C0166A5C (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C01834E0 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C0183650 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppAllocateIcmpError @ 0x1C001C978 (IppAllocateIcmpError.c)
 *     IppComputeIcmpPayloadSize @ 0x1C001CA30 (IppComputeIcmpPayloadSize.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     CarReleaseCacheAwareReference @ 0x1C0065AF4 (CarReleaseCacheAwareReference.c)
 *     IppFindNextHopAndSource @ 0x1C00933B4 (IppFindNextHopAndSource.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 */

__int64 __fastcall IppSendError(
        char a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        char a7)
{
  volatile signed __int64 *v9; // r13
  __int64 v10; // r15
  __int64 v11; // r14
  bool v12; // bl
  bool v13; // zf
  struct _NET_BUFFER *v14; // r12
  unsigned int v15; // esi
  _BYTE *DataBuffer; // rax
  int v17; // r10d
  __int64 v18; // r12
  __int64 result; // rax
  int NextHopAndSource; // esi
  _DWORD *v21; // rax
  signed __int64 v22; // rcx
  signed __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  volatile signed __int64 v26; // rbx
  __int64 v27; // r8
  signed __int64 v28; // rbx
  unsigned int v29; // r12d
  __int64 v30; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Signature; // rsi
  __int64 v33; // rcx
  char v34; // al
  unsigned __int64 v35; // r12
  __int64 v36; // r14
  __int64 v37; // rbx
  __int64 v38; // rbx
  bool v39; // cl
  int ScopeId; // eax
  int v41; // ecx
  ULONG *v42; // rax
  ULONG v43; // ecx
  ULONG v44; // eax
  size_t v45; // r14
  __int64 v46; // rbx
  _BYTE *v47; // r15
  char *v48; // r8
  size_t v49; // r14
  struct _NET_BUFFER *v50; // rbx
  char v51; // al
  __int64 v52; // rdx
  __int64 v53; // rcx
  int v54; // edx
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rdx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v60; // [rsp+61h] [rbp-9Fh]
  KIRQL v61; // [rsp+62h] [rbp-9Eh]
  signed __int64 v64; // [rsp+68h] [rbp-98h]
  unsigned int LockArray_high; // [rsp+68h] [rbp-98h]
  unsigned int v66; // [rsp+68h] [rbp-98h]
  ULONG v67; // [rsp+70h] [rbp-90h]
  unsigned int Size; // [rsp+84h] [rbp-7Ch]
  unsigned int Size_4; // [rsp+88h] [rbp-78h] BYREF
  int v71; // [rsp+8Ch] [rbp-74h]
  struct _NET_BUFFER *v72; // [rsp+90h] [rbp-70h]
  char v73[8]; // [rsp+98h] [rbp-68h] BYREF
  size_t v74; // [rsp+A0h] [rbp-60h] BYREF
  void *v75; // [rsp+A8h] [rbp-58h] BYREF
  void *Buf2; // [rsp+B0h] [rbp-50h]
  volatile signed __int64 v77; // [rsp+B8h] [rbp-48h]
  __int64 v78; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v81[28]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+1E8h] [rbp+E8h] BYREF
  char Storage; // [rsp+200h] [rbp+100h] BYREF
  int v85; // [rsp+201h] [rbp+101h]
  __int16 v86; // [rsp+205h] [rbp+105h]
  char v87; // [rsp+207h] [rbp+107h]

  memset(v81, 0, 0xD8uLL);
  v9 = 0LL;
  v10 = *(_QWORD *)(a3 + 8);
  v11 = 0LL;
  v67 = 0;
  Size_4 = 0;
  v71 = 0;
  BYTE1(v81[26]) = a5;
  HIDWORD(v81[26]) = a6;
  LOBYTE(v81[26]) = a4;
  v72 = *(struct _NET_BUFFER **)(v10 + 8);
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_102;
  v12 = 0;
  v85 = 0;
  v13 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v86 = 0;
  v87 = 0;
  Storage = 0;
  v14 = *(struct _NET_BUFFER **)(v10 + 8);
  if ( v13 )
    v15 = *(_DWORD *)(a3 + 48);
  else
    v15 = 0;
  NetioRetreatNetBufferList(v10, v15, 0LL);
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(a2 + 264))(v14, 1LL, 0LL) >= 0
    && (v60 == 1 || v60 == 58)
    && v14->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v14, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      if ( v60 == 1 )
        v12 = (unsigned __int8)(*DataBuffer - 3) <= 2u || (unsigned __int8)(*DataBuffer - 11) <= 1u;
      else
        v12 = *DataBuffer >> 7 == 0;
    }
  }
  if ( v15 )
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v15);
  if ( v12 )
  {
LABEL_102:
    result = 3221226011LL;
    v17 = 9;
    NextHopAndSource = -1073741285;
    goto LABEL_103;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v10 + 136) & 0x40000000) != 0) )
  {
    v17 = 10;
    goto LABEL_23;
  }
  v81[19] = *(_QWORD *)(a3 + 256);
  v21 = *(_DWORD **)(a3 + 208);
  if ( v21 && *v21 == 1634496585 && v21[6] == 1 )
    v11 = *(_QWORD *)(a3 + 208);
  v9 = *(volatile signed __int64 **)(*(_QWORD *)(a3 + 216) + 8LL);
  v22 = *((_QWORD *)v9 + 63);
  do
  {
    LODWORD(v64) = v22;
    v23 = v22;
    if ( HIDWORD(v22) >= 0x64 )
    {
      v25 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v24 = HIDWORD(v22);
      LODWORD(v64) = (v25 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v25) >> 1)) >> 8;
      if ( (_DWORD)v22 != (_DWORD)v64 )
        v24 = 1;
    }
    else
    {
      v24 = HIDWORD(v22) + 1;
    }
    HIDWORD(v64) = v24;
    v22 = _InterlockedCompareExchange64(v9 + 63, v64, v22);
  }
  while ( v23 != v22 );
  LODWORD(v18) = a2;
  if ( v23 == v64 )
  {
    v17 = 11;
LABEL_36:
    result = 3221226011LL;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v10 + 140) = -1073741285;
    goto LABEL_107;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v81[19]) )
  {
    v17 = 13;
    goto LABEL_36;
  }
  if ( v11 && v9 != *(volatile signed __int64 **)(v11 + 8) )
    v11 = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(*v9 + 40) + 168LL))(v81[19]);
  v26 = *v9;
  Buf2 = (void *)v81[19];
  v77 = v26;
  v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6LL);
  Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6LL);
  v28 = v26 + 768;
  v29 = RtlCompute37Hash((unsigned int)g_37HashSeed, v81[19], v27) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = ((LockArray_high & *(_DWORD *)(v28 + 8)) + 1LL) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v30 + v28), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v30 + v28));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v30 + v28), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v28 + 400), v29, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v28 + 400), &Context) )
  {
    p_Signature = (__int64)&i[-5].Signature;
    if ( memcmp(i[-4].Linkage.Blink, Buf2, Size) )
      continue;
    v33 = *(_QWORD *)p_Signature;
    if ( (*(_BYTE *)(p_Signature + 41) & 4) != 0 )
      continue;
    v34 = *(_BYTE *)(p_Signature + 40);
    if ( (v34 & 8) != 0 )
      continue;
    if ( v11 )
    {
      if ( v11 != v33 )
        continue;
    }
    else if ( (v34 & 1) != 0 && *(_DWORD *)(v77 + 20) == *(_DWORD *)(p_Signature + 24)
           || v9 != *(volatile signed __int64 **)(*(_QWORD *)p_Signature + 8LL)
           || (*(_BYTE *)(v33 + 56) & 1) != 0 )
    {
      continue;
    }
    if ( *(_DWORD *)(v77 + 20) == *(_DWORD *)(p_Signature + 24) )
    {
      _InterlockedAdd((volatile signed __int32 *)(p_Signature + 136), 1u);
      *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      goto LABEL_60;
    }
  }
  p_Signature = 0LL;
LABEL_60:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v28 + 8)) + 1LL) << 6) + v28));
  KeLowerIrql(NewIrql);
  v81[4] = p_Signature;
  if ( !p_Signature )
  {
    ScopeId = IppGetScopeId(v9, v81[19]);
    NextHopAndSource = IppFindNextHopAndSource(
                         *v9,
                         (_DWORD)v9,
                         v81[19],
                         ScopeId,
                         v11,
                         0,
                         (__int64)&v78,
                         (__int64)&v79,
                         0LL,
                         (__int64)v73);
    if ( NextHopAndSource >= 0 )
    {
      v81[5] = v78;
      v81[15] = v79;
      goto LABEL_84;
    }
    result = 3221226011LL;
    v17 = 13;
LABEL_103:
    LODWORD(v18) = a2;
    *(_DWORD *)(v10 + 140) = -1073741285;
LABEL_104:
    if ( NextHopAndSource < 0 )
      goto LABEL_107;
    goto LABEL_117;
  }
  NewIrqla = 0;
  v35 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v36 = **(_QWORD **)(*(_QWORD *)p_Signature + 8LL) + 768LL;
  v61 = KfRaiseIrql(2u);
  v66 = HIDWORD(KeGetPcr()[1].LockArray);
  v37 = ((*(_DWORD *)(v36 + 8) & v66) + 1LL) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v37 + v36), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v36) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v37 + v36));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v36, &v83);
    _InterlockedAdd((volatile signed __int32 *)(v37 + v36), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
  }
  v38 = *(_QWORD *)(p_Signature + 224);
  if ( v38 )
  {
    if ( *(_DWORD *)v38 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v38 + 32), 1);
    }
    else if ( *(_DWORD *)v38 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v38 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v36 + (((*(_DWORD *)(v36 + 8) & v66) + 1LL) << 6)));
  KeLowerIrql(v61);
  if ( !v38 )
    goto LABEL_76;
  v39 = *(_DWORD *)v38 == 1634496585;
  NewIrqla = v39;
  if ( *(_DWORD *)v38 == 1634496585 )
  {
    if ( *(_DWORD *)(v38 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v38);
    }
    else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v38 + 32)) )
    {
      IppCleanupLocalAddress(v38);
    }
LABEL_76:
    v39 = NewIrqla;
    goto LABEL_77;
  }
  if ( *(_DWORD *)v38 == 1701736521 )
  {
    IppDereferenceNeighbor(v38);
    goto LABEL_76;
  }
LABEL_77:
  if ( (unsigned int)(v35 - *(_DWORD *)(p_Signature + 144)) > 1 || v39 )
  {
    *(_DWORD *)(p_Signature + 144) = v35;
LABEL_84:
    if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
    {
      v41 = 0;
    }
    else
    {
      NetioRetreatNetBufferList(v10, *(unsigned int *)(a3 + 48), 0LL);
      v41 = *(_DWORD *)(a3 + 48);
      *(_DWORD *)(a3 + 48) = 0;
      v67 = v41;
    }
    if ( *(char *)(a3 + 177) >= 0 && (v42 = *(ULONG **)(a3 + 320)) != 0LL )
    {
      v43 = *v42;
      v18 = a2;
      v44 = *(_DWORD *)(a2 + 17576);
      if ( v43 < v44 )
        v44 = v43;
    }
    else
    {
      v18 = a2;
      v44 = IppComputeIcmpPayloadSize(a3, a2, v41, (int *)&Size_4);
    }
    v45 = v44;
    result = IppAllocateIcmpError(v81, &v75, (unsigned int)*(unsigned __int16 *)(v18 + 40) + 24, v44);
    NextHopAndSource = result;
    if ( (int)result < 0 )
    {
      v17 = v71;
      goto LABEL_107;
    }
    if ( *(char *)(a3 + 177) >= 0 )
    {
      v52 = *(_QWORD *)(a3 + 320);
      if ( v52 )
      {
        memmove(v75, (const void *)(v52 + 16), v45);
        v74 = v45;
      }
      else
      {
        RtlCopyMdlToBuffer(v72->MdlChain, v72->DataOffset, v75, v45, &v74);
      }
    }
    else
    {
      v46 = Size_4;
      v47 = v75;
      RtlCopyMdlToBuffer(v72->MdlChain, v72->DataOffset, v75, Size_4, &v74);
      NetioAdvanceNetBuffer(v72, v67);
      v48 = &v47[v46];
      v49 = v45 - v46;
      v50 = v72;
      RtlCopyMdlToBuffer(v72->MdlChain, v72->DataOffset, v48, v49, &v74);
      NetioRetreatNetBuffer(v50, v67, 0);
      v51 = *(_BYTE *)(a3 + 44);
      if ( (int *)v18 == &Ipv4Global )
        v47[9] = v51;
      else
        v47[6] = v51;
    }
    result = IppSendControl(a1, v18, (__int64)v81);
    v17 = v71;
    goto LABEL_104;
  }
  v17 = 12;
LABEL_23:
  LODWORD(v18) = a2;
  result = 3221226011LL;
  NextHopAndSource = -1073741285;
  *(_DWORD *)(v10 + 140) = -1073741285;
LABEL_107:
  if ( (dword_1C01CFF38 & 0x80000) != 0 )
  {
    v53 = 0LL;
    v54 = 0;
    if ( v81[4] )
    {
      v53 = **(_QWORD **)(*(_QWORD *)v81[4] + 16LL);
    }
    else
    {
      v55 = v81[15];
      if ( v81[15] || (v55 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v55 == 1634496585 )
        v53 = **(_QWORD **)(v55 + 16);
    }
    if ( v9 )
      v54 = **(_DWORD **)v9;
    result = LogEtwIcmpDrop(v18, 0, a4, a5, v17, NextHopAndSource, v54, v53, *(_QWORD *)(a3 + 256));
  }
LABEL_117:
  v56 = v81[4];
  if ( v81[4] )
  {
    v57 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v13 = *(_DWORD *)(v81[4] + 136) == 0;
    *(_DWORD *)(v81[4] + 140) = (v57 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v57) >> 1)) >> 8;
    if ( v13 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 136), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      IppCleanupPathForReuse(v56);
      result = FsbFree(v56);
    }
  }
  if ( v81[5] )
  {
    result = *(unsigned int *)v81[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v81[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = IppDereferenceNeighbor(v81[5]);
    }
  }
  if ( v81[15] )
    return IppDereferenceLocalAddress(v81[15]);
  return result;
}
