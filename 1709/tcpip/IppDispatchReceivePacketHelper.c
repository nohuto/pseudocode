/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C0022C40
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppSendErrorListForDiscardReason @ 0x1C002841C (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppCreateForwardPath @ 0x1C016966C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0169A40 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C016AE64 (IppLogRouteLookupEvent.c)
 *     IppForwardLayer2Packets @ 0x1C01700AC (IppForwardLayer2Packets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0170D14 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0171170 (IppReceivePacketForPromiscuousListener.c)
 *     IppForwardMulticastPackets @ 0x1C017F7BC (IppForwardMulticastPackets.c)
 */

char __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rax
  unsigned int v9; // r15d
  __int64 v10; // r13
  __int64 NextHopInFwdCacheOrRouteTable; // rdi
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rax
  size_t v17; // r12
  __int64 v18; // rbx
  unsigned int v19; // ebp
  volatile signed __int32 *v20; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbp
  unsigned int v22; // r14d
  __int64 NextHopInForwardPathSet; // rax
  int *v24; // rax
  void *v25; // r12
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rax
  int *v29; // rax
  int v30; // ebx
  char v31; // al
  int v32; // edx
  unsigned int v33; // ebx
  char v34; // r15
  char v35; // cl
  __int64 v36; // rbp
  __int64 v37; // r8
  __int64 v38; // rbp
  __int64 v39; // r8
  char v40; // dl
  int v41; // r14d
  _QWORD *v42; // r12
  __int64 v43; // rbx
  unsigned int v44; // eax
  __int64 v45; // rbp
  char v46; // al
  char v47; // cl
  char v48; // al
  unsigned __int8 v49; // r10
  unsigned __int8 v50; // r9
  __int64 v51; // rax
  size_t v52; // rax
  ULONG_PTR Signature; // r13
  __int64 v54; // r12
  __int64 v55; // rcx
  int v56; // ecx
  __int64 v57; // r8
  _DWORD *v58; // rax
  unsigned int v59; // edx
  char *v60; // r11
  char *v61; // r8
  char v62; // cl
  char v63; // al
  unsigned int v64; // ebp
  __int64 *v65; // r14
  __int64 *v66; // rax
  __int64 v67; // rbp
  int v68; // ecx
  int v69; // r8d
  __int64 v70; // rcx
  __int64 v71; // rdx
  int v72; // r9d
  __int64 v73; // rdx
  const void *v74; // rbp
  char v75; // al
  __int64 v77; // [rsp+20h] [rbp-108h]
  char v78; // [rsp+30h] [rbp-F8h]
  int v79; // [rsp+60h] [rbp-C8h]
  bool v80; // [rsp+64h] [rbp-C4h]
  unsigned int v81; // [rsp+68h] [rbp-C0h] BYREF
  int v82; // [rsp+6Ch] [rbp-BCh] BYREF
  int v83; // [rsp+70h] [rbp-B8h]
  __int64 v84; // [rsp+78h] [rbp-B0h]
  __int64 v85; // [rsp+80h] [rbp-A8h] BYREF
  void *Buf2; // [rsp+88h] [rbp-A0h]
  __int64 v87; // [rsp+90h] [rbp-98h]
  __int64 v88; // [rsp+98h] [rbp-90h] BYREF
  size_t i; // [rsp+A0h] [rbp-88h]
  __int64 v90; // [rsp+A8h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-60h] BYREF
  char v96; // [rsp+148h] [rbp+20h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = v7;
  v10 = a3;
  v87 = 0LL;
  v83 = 0;
  v96 = 0;
  NextHopInFwdCacheOrRouteTable = 0LL;
  v80 = 0;
  v90 = *(_QWORD *)(a1 + 18192) + 192 * v7;
  v13 = *a4;
  v14 = *(_QWORD *)(*a4 + 256);
  Buf2 = *(void **)(*a4 + 240);
  v15 = *(_DWORD *)(v13 + 248);
  v16 = *(_QWORD *)(a2 + 40);
  v79 = v15;
  v84 = v14;
  v17 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  v18 = a2 + 768;
  v19 = RtlCompute37Hash((unsigned int)g_37HashSeed, v14, v17) | 0x80000000;
  v20 = (volatile signed __int32 *)(v18 + (((v9 & *(_DWORD *)(v18 + 8)) + 1LL) << 6));
  _InterlockedIncrement(v20);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
  {
    _InterlockedDecrement(v20);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &LockHandle);
    _InterlockedIncrement(v20);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v18 + 400), v19, &Context);
  if ( NextEntryHashTable )
  {
    v52 = v17;
    for ( i = v17; ; v52 = i )
    {
      Signature = NextEntryHashTable[-5].Signature;
      v54 = *(_QWORD *)(Signature + 16);
      if ( !memcmp(*(const void **)v54, Buf2, v52) )
      {
        v55 = *(_DWORD *)(v54 + 8) >> 28;
        if ( (unsigned int)v55 <= 1 )
          v56 = *(_DWORD *)(a3 + 8);
        else
          v56 = (unsigned int)v55 < 0xE ? *(_DWORD *)(a3 + 4 * v55 + 768) & 0xFFFFFFF : **(_DWORD **)a3;
        if ( (*(_DWORD *)(v54 + 8) & 0xFFFFFFF) == v56 && (*(_BYTE *)(Signature + 56) & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v18 + 400), &Context);
      if ( !NextEntryHashTable )
      {
        v22 = a5;
        goto LABEL_56;
      }
    }
    v57 = *(_QWORD *)(Signature + 32);
    v22 = a5;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v57
                                      + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
            2 * a5) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 2 * a5);
    NextHopInFwdCacheOrRouteTable = NextEntryHashTable[-5].Signature;
LABEL_56:
    v10 = a3;
  }
  else
  {
    v22 = a5;
  }
  NextHopInForwardPathSet = ((v9 & *(_DWORD *)(v18 + 8)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(NextHopInForwardPathSet + v18));
  if ( NextHopInFwdCacheOrRouteTable )
  {
    v41 = *(_DWORD *)(NextHopInFwdCacheOrRouteTable + 24);
    v40 = 0;
    v79 = v41;
    goto LABEL_24;
  }
  v24 = *(int **)v10;
  v25 = Buf2;
  v85 = 0LL;
  v82 = 0;
  v26 = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)v24 + 5) + 168LL))(Buf2);
  v27 = v26 << 28;
  v28 = v26 & 0xF;
  if ( (unsigned int)v28 <= 1 )
  {
    v29 = (int *)(v10 + 8);
  }
  else if ( (unsigned int)v28 < 0xE )
  {
    v29 = (int *)(v10 + 4 * v28 + 768);
  }
  else
  {
    v29 = *(int **)v10;
  }
  v30 = *v29;
  v31 = *(_BYTE *)(v10 + 400);
  v32 = v79;
  v33 = v27 | v30 & 0xFFFFFFF;
  if ( (v31 & 0x50) != 0 && v79 == 1 )
  {
    v34 = 1;
    v71 = 0LL;
    if ( (v31 & 0x10) != 0 )
      v71 = v84;
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(a2, v71, Buf2, v33, *(_DWORD *)(v10 + 984));
    v85 = NextHopInForwardPathSet;
    NextHopInFwdCacheOrRouteTable = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (dword_1C01F6F34 & 0x200) != 0 )
      {
        v72 = 0;
        if ( (*(_BYTE *)(v10 + 400) & 0x10) != 0 )
          v72 = v84;
        LOBYTE(NextHopInForwardPathSet) = IppLogRouteLookupEvent(
                                            a2,
                                            (unsigned int)"IppFindNextHopInForwardPathSet",
                                            (_DWORD)Buf2,
                                            v72,
                                            0LL,
                                            NextHopInForwardPathSet,
                                            0,
                                            0,
                                            0);
      }
      goto LABEL_19;
    }
    v32 = v79;
  }
  else
  {
    v34 = 0;
  }
  v35 = *(_BYTE *)(v10 + 400);
  if ( (v35 & 0x50) == 0 || (v36 = 0LL, (unsigned int)(v32 - 3) <= 1) )
    v36 = v10;
  if ( (v35 & 0x10) != 0 )
    v37 = v84;
  else
    v37 = 0LL;
  LODWORD(NextHopInForwardPathSet) = IppFindNextHopAtDpc(
                                       a2,
                                       Buf2,
                                       v37,
                                       v36,
                                       v33,
                                       *(_DWORD *)(v10 + 984),
                                       0LL,
                                       &v85,
                                       &v82,
                                       0LL);
  NextHopInFwdCacheOrRouteTable = v85;
  if ( (dword_1C01F6F34 & 0x200) != 0 )
  {
    v78 = v36 != v10;
    v77 = v36;
    v38 = v84;
    LOBYTE(NextHopInForwardPathSet) = IppLogRouteLookupEvent(
                                        a2,
                                        (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
                                        (_DWORD)v25,
                                        v84,
                                        v77,
                                        v85,
                                        v78,
                                        v82,
                                        NextHopInForwardPathSet);
  }
  else
  {
    v38 = v84;
  }
  if ( !NextHopInFwdCacheOrRouteTable )
    goto LABEL_85;
  if ( v34 )
  {
    v73 = 0LL;
    if ( (*(_BYTE *)(v10 + 400) & 0x10) != 0 )
      v73 = v38;
    LOBYTE(NextHopInForwardPathSet) = IppCreateForwardPath(
                                        a2,
                                        v73,
                                        v25,
                                        v33,
                                        *(_DWORD *)(v10 + 984),
                                        NextHopInFwdCacheOrRouteTable);
  }
LABEL_19:
  if ( NextHopInFwdCacheOrRouteTable )
  {
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      v39 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v39
                                        + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
              2 * v22 - 2) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 2 * v22 - 2);
      LOBYTE(NextHopInForwardPathSet) = v85;
      v40 = 0;
      v41 = *(_DWORD *)(v85 + 24);
      v79 = v41;
      goto LABEL_24;
    }
    if ( (*(_BYTE *)(v10 + 400) & 0x10) != 0 && v79 == 1 && v22 > 1 )
    {
      v96 = 1;
    }
    else
    {
      LOBYTE(NextHopInForwardPathSet) = 0;
      v96 = 0;
    }
  }
LABEL_85:
  if ( *(_DWORD *)(v10 + 424) )
  {
    v68 = v79;
LABEL_102:
    if ( (unsigned int)(v68 - 1) > 3 )
      v69 = 1;
    else
      v69 = v68;
    NextHopInForwardPathSet = IppCreateLocalAddress(
                                a1,
                                (__int64)v25,
                                v69,
                                v10,
                                17,
                                -1,
                                -1,
                                8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                                0LL,
                                0,
                                0);
    v87 = NextHopInForwardPathSet;
    v70 = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( NextHopInFwdCacheOrRouteTable )
      {
        LODWORD(NextHopInForwardPathSet) = *(_DWORD *)NextHopInForwardPathSet;
        if ( (_DWORD)NextHopInForwardPathSet == 1634496585 )
        {
          LOBYTE(NextHopInForwardPathSet) = CarAcquireCacheAwareReference(*(_QWORD *)(v70 + 32), v22 - 1);
        }
        else if ( (_DWORD)NextHopInForwardPathSet == 1701736521 )
        {
          LOBYTE(NextHopInForwardPathSet) = _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 4), v22 - 1);
        }
      }
      else
      {
        NextHopInFwdCacheOrRouteTable = NextHopInForwardPathSet;
      }
    }
    goto LABEL_87;
  }
  if ( *(_DWORD *)(v10 + 432) )
  {
    v68 = v79;
    if ( v79 == 3 )
      goto LABEL_102;
  }
LABEL_87:
  v40 = v96;
  if ( NextHopInFwdCacheOrRouteTable && !v96 )
  {
    LODWORD(NextHopInForwardPathSet) = *(_DWORD *)NextHopInFwdCacheOrRouteTable;
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      LOBYTE(NextHopInForwardPathSet) = CarAcquireCacheAwareReference(
                                          *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32),
                                          a5 - 1);
      v40 = v96;
    }
    else if ( (_DWORD)NextHopInForwardPathSet == 1701736521 )
    {
      LOBYTE(NextHopInForwardPathSet) = _InterlockedExchangeAdd(
                                          (volatile signed __int32 *)(NextHopInFwdCacheOrRouteTable + 4),
                                          v22 - 1);
      v41 = v79;
      goto LABEL_24;
    }
  }
  v41 = v79;
LABEL_24:
  v42 = (_QWORD *)v90;
  while ( 1 )
  {
    v43 = *a4;
    if ( !*a4 )
      return NextHopInForwardPathSet;
    NextHopInForwardPathSet = *(_QWORD *)v43;
    *a4 = *(_QWORD *)v43;
    *(_QWORD *)v43 = 0LL;
    if ( a4[1] == v43 )
      a4[1] = (__int64)a4;
    if ( !v43 )
      return NextHopInForwardPathSet;
    v44 = ++v83;
    if ( v40 )
    {
      v74 = *(const void **)(v43 + 256);
      if ( v44 > 1 )
      {
        if ( v80 )
        {
          NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(
                                            a2,
                                            v10,
                                            *(_QWORD *)(v43 + 256),
                                            *(_QWORD *)(v43 + 240),
                                            v41);
        }
        else if ( NextHopInFwdCacheOrRouteTable )
        {
          if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32), 1LL);
          }
          else if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(NextHopInFwdCacheOrRouteTable + 4));
          }
        }
      }
      if ( *a4 )
        v80 = memcmp(*(const void **)(*a4 + 256), v74, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
    }
    v45 = v87;
    *(_QWORD *)(v43 + 208) = NextHopInFwdCacheOrRouteTable;
    v46 = *(_BYTE *)(v43 + 176);
    *(_DWORD *)(v43 + 248) = v41;
    v47 = v46 & 0x7F | (NextHopInFwdCacheOrRouteTable != 0 ? 0x80 : 0);
    *(_BYTE *)(v43 + 176) = v47;
    if ( v45 && v45 == NextHopInFwdCacheOrRouteTable )
      v48 = 4;
    else
      v48 = 0;
    *(_BYTE *)(v43 + 176) = v48 | v47 & 0xFB;
    if ( v41 != 3 )
    {
      if ( v41 == 4 )
        ++v42[12];
      goto LABEL_35;
    }
    if ( *(_DWORD *)(a1 + 17600) != 2 )
      goto LABEL_73;
    ++v42[8];
    v42[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL) + 24LL);
    if ( (*(_BYTE *)(v10 + 402) & 8) != 0
      && (v75 = IppForwardMulticastPackets(v10, v43, a7), !NextHopInFwdCacheOrRouteTable && v75) )
    {
      LOBYTE(NextHopInForwardPathSet) = IppCompleteAndFreePacketList(v43, 0LL);
      v40 = v96;
    }
    else
    {
LABEL_35:
      if ( v45 && v45 != NextHopInFwdCacheOrRouteTable )
        IppReceivePacketForPromiscuousListener(v43, v45, a6);
      if ( NextHopInFwdCacheOrRouteTable )
      {
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521
          || *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8) != v10 )
        {
          if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
          {
            if ( (unsigned __int8)IppForwardLayer2Packets(
                                    a1,
                                    v10,
                                    *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8),
                                    v43,
                                    NextHopInFwdCacheOrRouteTable,
                                    (__int64)&v81) )
              goto LABEL_39;
            goto LABEL_99;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v43 + 8) + 136LL) & 0x40000000) == 0 && v41 == 1 )
          {
            if ( IppForwardPackets(
                   a1,
                   v10,
                   *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8),
                   v43,
                   NextHopInFwdCacheOrRouteTable,
                   *(_BYTE *)(v43 + 304) != 0,
                   (*(_BYTE *)(v43 + 177) & 0x10) != 0,
                   &v81) )
            {
              goto LABEL_39;
            }
LABEL_99:
            v64 = v81;
            if ( v81 == 257 )
              goto LABEL_77;
            goto LABEL_75;
          }
          goto LABEL_73;
        }
LABEL_39:
        if ( *(_DWORD *)(v43 + 248) != 1 )
          goto LABEL_41;
        v49 = *(_BYTE *)(v10 + 459);
        v50 = *(_BYTE *)((unsigned __int8)byte_1C01F1A9D[16 * (*(_WORD *)(a1 + 28) & 1)] + *(_QWORD *)(v43 + 272)) & 0x1F;
        if ( v50 >= v49 || !v50 )
          goto LABEL_41;
        v58 = *(_DWORD **)(v43 + 208);
        if ( *v58 != 1634496585 )
          goto LABEL_67;
        v59 = v58[39];
        v60 = *(char **)(v43 + 240);
        v61 = *(char **)(v43 + 256);
        if ( v59 > 8 )
        {
          while ( 1 )
          {
            v62 = *v61++;
            v63 = *v60++;
            if ( v62 != v63 )
              break;
            v59 -= 8;
            if ( v59 <= 8 )
              goto LABEL_64;
          }
LABEL_67:
          *(_BYTE *)(v10 + 459) = v50;
          goto LABEL_41;
        }
LABEL_64:
        if ( v59 && (unsigned __int8)*v61 >> (8 - v59) != (unsigned __int8)*v60 >> (8 - v59) )
          goto LABEL_67;
        v50 = 31;
        if ( v49 > 0x1Fu )
          goto LABEL_67;
LABEL_41:
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          v51 = a7;
        else
          v51 = a6;
        **(_QWORD **)(v51 + 8) = v43;
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          NextHopInForwardPathSet = a7;
        else
          NextHopInForwardPathSet = a6;
        v40 = v96;
        *(_QWORD *)(NextHopInForwardPathSet + 8) = v43;
      }
      else
      {
        if ( (*(_BYTE *)(v10 + 400) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v43 + 8) + 136LL) & 0x40000000) == 0
          && v41 == 1 )
        {
          ++v42[2];
          v64 = 7;
          goto LABEL_74;
        }
LABEL_73:
        v64 = 2;
LABEL_74:
        v81 = v64;
LABEL_75:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v64, v43, 0LL) )
          IppSendErrorListForDiscardReason(0, a1, v43, v64, 0);
LABEL_77:
        v88 = 0LL;
        v65 = &v88;
        do
        {
          v66 = *(__int64 **)(v43 + 8);
          v67 = *(_QWORD *)v43;
          if ( v66 )
          {
            *v65 = (__int64)v66;
            v65 = v66;
          }
          LOBYTE(NextHopInForwardPathSet) = IppFreePacket(v43);
          v43 = v67;
        }
        while ( v67 );
        v41 = v79;
        v40 = v96;
        if ( v88 )
        {
          LOBYTE(NextHopInForwardPathSet) = NetioDereferenceNetBufferListChain(v88, 0LL);
          v40 = v96;
        }
      }
    }
  }
}
