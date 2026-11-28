/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C004D390
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C001BD24 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0029048 (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007A280 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppIsGenericListEmpty @ 0x1C008DA14 (IppIsGenericListEmpty.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppForwardLayer2Packets @ 0x1C015CCB0 (IppForwardLayer2Packets.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015DAB8 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateForwardPath @ 0x1C015F25C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015F5B8 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C01604CC (IppLogRouteLookupEvent.c)
 *     IppForwardMulticastPackets @ 0x1C016E940 (IppForwardMulticastPackets.c)
 */

void __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 NextHopInFwdCacheOrRouteTable; // rdi
  __int64 v11; // rax
  unsigned int v12; // ecx
  void *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rax
  size_t v16; // r14
  __int64 v17; // r12
  unsigned int v18; // esi
  volatile signed __int32 *v19; // rbx
  unsigned __int64 v20; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  size_t v22; // r13
  ULONG_PTR Signature; // r14
  __int64 v24; // rsi
  int v25; // ecx
  unsigned int v26; // r12d
  int v27; // r10d
  __int64 v28; // r8
  unsigned int v29; // r13d
  __int64 v30; // r8
  _DWORD *v31; // rsi
  unsigned int v32; // eax
  int v33; // ebx
  unsigned int v34; // ebx
  char v35; // al
  __int64 v36; // rdx
  char v37; // r14
  char v38; // cl
  __int64 v39; // r8
  int NextHopAtDpc; // eax
  __int64 v41; // rsi
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned int v44; // ecx
  __int64 v45; // r8
  _DWORD *LocalAddress; // rax
  _DWORD *v47; // rcx
  int v48; // eax
  _BYTE *v49; // r14
  _QWORD *v50; // r12
  _DWORD *v51; // rsi
  __int64 v52; // rbx
  unsigned int v53; // eax
  const void *v54; // rsi
  char v55; // cl
  char v56; // cl
  bool v57; // al
  char v58; // al
  unsigned int v59; // esi
  __int64 v60; // r12
  unsigned __int8 v61; // si
  unsigned __int8 v62; // r11
  _DWORD *v63; // rax
  unsigned int v64; // edx
  char *v65; // r9
  char *v66; // r10
  char v67; // cl
  char v68; // al
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 *v71; // r14
  __int64 *v72; // rax
  __int64 v73; // rsi
  __int64 v74; // [rsp+20h] [rbp-C1h]
  char v75; // [rsp+30h] [rbp-B1h]
  bool v76; // [rsp+60h] [rbp-81h]
  unsigned int v77; // [rsp+64h] [rbp-7Dh]
  unsigned int v78; // [rsp+68h] [rbp-79h] BYREF
  int v79; // [rsp+6Ch] [rbp-75h] BYREF
  int v80; // [rsp+70h] [rbp-71h]
  __int64 v81; // [rsp+78h] [rbp-69h]
  __int64 NextHopInForwardPathSet; // [rsp+80h] [rbp-61h] BYREF
  _DWORD *v83; // [rsp+88h] [rbp-59h]
  void *Buf2; // [rsp+90h] [rbp-51h]
  __int64 v85; // [rsp+98h] [rbp-49h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-41h]
  __int64 v87; // [rsp+A8h] [rbp-39h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  bool v93; // [rsp+148h] [rbp+67h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v93 = 0;
  v76 = 0;
  v83 = 0LL;
  v80 = 0;
  v86 = (unsigned int)v7;
  NextHopInFwdCacheOrRouteTable = 0LL;
  v11 = *a4;
  v87 = *(_QWORD *)(a1 + 18184) + 192 * v7;
  v12 = *(_DWORD *)(v11 + 248);
  v13 = *(void **)(v11 + 240);
  v14 = *(_QWORD *)(v11 + 256);
  v15 = *(_QWORD *)(a2 + 40);
  v77 = v12;
  Buf2 = v13;
  v81 = v14;
  v16 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL);
  v17 = a2 + 768;
  v18 = RtlCompute37Hash((unsigned int)g_37HashSeed, v14, v16) | 0x80000000;
  v19 = (volatile signed __int32 *)(v17 + (((*(_DWORD *)(v17 + 8) & (unsigned int)v7) + 1LL) << 6));
  _InterlockedIncrement(v19);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
  {
    _InterlockedDecrement(v19);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle);
    _InterlockedIncrement(v19);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v17 + 400), v18, &Context);
  if ( NextEntryHashTable )
  {
    v22 = v16;
    while ( 1 )
    {
      Signature = NextEntryHashTable[-5].Signature;
      v24 = *(_QWORD *)(Signature + 16);
      if ( !memcmp(*(const void **)v24, Buf2, v22) )
      {
        if ( *(_DWORD *)(v24 + 8) >> 28 > 1u )
          v25 = *(_DWORD *)(v24 + 8) >> 28 < 0xEu ? a3[(*(_DWORD *)(v24 + 8) >> 28) + 192] & 0xFFFFFFF : **(_DWORD **)a3;
        else
          v25 = a3[2];
        if ( (*(_DWORD *)(v24 + 8) & 0xFFFFFFF) == v25 && (*(_BYTE *)(Signature + 56) & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v17 + 400), &Context);
      if ( !NextEntryHashTable )
      {
        v13 = Buf2;
        goto LABEL_15;
      }
    }
    v30 = *(_QWORD *)(Signature + 32);
    v26 = a5;
    v20 = 2 * a5;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v30
                                      + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
            v20) & 1) != 0 )
      v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), v20);
    NextHopInFwdCacheOrRouteTable = NextEntryHashTable[-5].Signature;
    v13 = Buf2;
  }
  else
  {
LABEL_15:
    v26 = a5;
  }
  v27 = a2;
  v28 = 1LL;
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v86 & *(_DWORD *)(a2 + 776)) + 1LL) << 6) + a2 + 768));
  if ( NextHopInFwdCacheOrRouteTable )
  {
    v29 = *(_DWORD *)(NextHopInFwdCacheOrRouteTable + 24);
    LOBYTE(v20) = 0;
    goto LABEL_79;
  }
  v31 = a3;
  NextHopInForwardPathSet = 0LL;
  v79 = 0;
  v32 = a2 & 0xFFFFFFF | ((*(unsigned int (__fastcall **)(void *, unsigned __int64, __int64))(*(_QWORD *)(*(_QWORD *)a3 + 40LL)
                                                                                            + 168LL))(
                            v13,
                            v20,
                            1LL) << 28);
  if ( v32 >> 28 > 1 )
  {
    if ( v32 >> 28 < 0xE )
      v33 = a3[(v32 >> 28) - 2 + 194] & 0xFFFFFFF;
    else
      v33 = **(_DWORD **)a3;
  }
  else
  {
    v33 = a3[2];
  }
  v34 = v32 ^ (v32 ^ v33) & 0xFFFFFFF;
  v35 = *((_BYTE *)a3 + 400);
  if ( (v35 & 0x50) == 0 || v77 != 1 )
  {
    v37 = 0;
LABEL_33:
    v38 = *((_BYTE *)a3 + 400);
    if ( (v38 & 0x50) != 0 && v77 - 3 > 1 )
      v31 = 0LL;
    v39 = 0LL;
    if ( (v38 & 0x10) != 0 )
      v39 = v81;
    NextHopAtDpc = IppFindNextHopAtDpc(
                     a2,
                     v13,
                     v39,
                     v31,
                     v34,
                     a3[246],
                     0LL,
                     &NextHopInForwardPathSet,
                     &v79,
                     NextHopInFwdCacheOrRouteTable);
    NextHopInFwdCacheOrRouteTable = NextHopInForwardPathSet;
    if ( (dword_1C01CFF34 & 0x200) != 0 )
    {
      v75 = v31 != a3;
      v74 = (__int64)v31;
      v41 = v81;
      IppLogRouteLookupEvent(
        a2,
        (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
        (_DWORD)v13,
        v81,
        v74,
        NextHopInForwardPathSet,
        v75,
        v79,
        NextHopAtDpc);
    }
    else
    {
      v41 = v81;
    }
    if ( NextHopInFwdCacheOrRouteTable && v37 )
    {
      v42 = 0LL;
      if ( (a3[100] & 0x10) != 0 )
        v42 = v41;
      v31 = a3;
      IppCreateForwardPath(a2, v42, v13, v34, a3[246], NextHopInFwdCacheOrRouteTable);
    }
    else
    {
      v31 = a3;
    }
    goto LABEL_47;
  }
  v36 = 0LL;
  if ( (v35 & 0x10) != 0 )
    v36 = v81;
  v37 = 1;
  NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(a2, v36, v13, v34, a3[246]);
  NextHopInFwdCacheOrRouteTable = NextHopInForwardPathSet;
  if ( !NextHopInForwardPathSet )
    goto LABEL_33;
LABEL_47:
  if ( NextHopInFwdCacheOrRouteTable )
  {
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      v43 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
      v20 = 2 * v26 - 2;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v43
                                        + (unsigned int)(*(_DWORD *)(v43 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v43 + 20)))),
              v20) & 1) != 0 )
        v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 24), v20);
      LOBYTE(v20) = 0;
      v29 = *(_DWORD *)(NextHopInForwardPathSet + 24);
      goto LABEL_78;
    }
    v93 = (v31[100] & 0x10) != 0 && v77 == 1 && v26 > 1;
  }
  if ( v31[106] )
  {
    v44 = v77;
  }
  else
  {
    if ( !v31[108] )
      goto LABEL_71;
    v44 = v77;
    if ( v77 != 3 )
      goto LABEL_71;
  }
  v45 = v44;
  if ( v44 - 1 > 3 )
    v45 = 1LL;
  LocalAddress = (_DWORD *)IppCreateLocalAddress(a1, v13, v45);
  v83 = LocalAddress;
  v47 = LocalAddress;
  if ( LocalAddress )
  {
    if ( NextHopInFwdCacheOrRouteTable )
    {
      v48 = *LocalAddress;
      if ( v48 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*((_QWORD *)v47 + 4), v26 - 1);
      }
      else if ( v48 == 1701736521 )
      {
        _InterlockedExchangeAdd(v47 + 1, v26 - 1);
      }
    }
    else
    {
      NextHopInFwdCacheOrRouteTable = (__int64)LocalAddress;
    }
  }
LABEL_71:
  v20 = v93;
  if ( !NextHopInFwdCacheOrRouteTable || v93 )
    goto LABEL_77;
  if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32), v26 - 1);
    v20 = v93;
LABEL_77:
    v29 = v77;
LABEL_78:
    v27 = a2;
    v28 = 1LL;
    goto LABEL_79;
  }
  v29 = v77;
  v28 = 1LL;
  v27 = a2;
  if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(NextHopInFwdCacheOrRouteTable + 4), v26 - 1);
LABEL_79:
  v49 = a3;
LABEL_80:
  v50 = (_QWORD *)v87;
  v51 = v83;
  while ( 1 )
  {
    v52 = *a4;
    if ( !*a4 )
      break;
    *a4 = *(_QWORD *)v52;
    *(_QWORD *)v52 = 0LL;
    if ( a4[1] == v52 )
      a4[1] = (__int64)a4;
    if ( !v52 )
      break;
    v53 = ++v80;
    if ( (_BYTE)v20 )
    {
      v54 = *(const void **)(v52 + 256);
      if ( v53 > 1 )
      {
        if ( v76 )
        {
          NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(
                                            v27,
                                            (_DWORD)v49,
                                            *(_QWORD *)(v52 + 256),
                                            *(_QWORD *)(v52 + 240),
                                            v29);
        }
        else if ( NextHopInFwdCacheOrRouteTable )
        {
          if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32), 1);
          }
          else if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(NextHopInFwdCacheOrRouteTable + 4));
          }
        }
      }
      if ( !(unsigned __int8)IppIsGenericListEmpty(a4, v20, v28) )
        v76 = memcmp(*(const void **)(*a4 + 256), v54, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
      v51 = v83;
    }
    v55 = *(_BYTE *)(v52 + 176);
    *(_QWORD *)(v52 + 208) = NextHopInFwdCacheOrRouteTable;
    *(_DWORD *)(v52 + 248) = v29;
    v56 = ((NextHopInFwdCacheOrRouteTable != 0) << 7) | v55 & 0x7F;
    *(_BYTE *)(v52 + 176) = v56;
    v57 = v51 && v51 == (_DWORD *)NextHopInFwdCacheOrRouteTable;
    *(_BYTE *)(v52 + 176) = v56 ^ (v56 ^ (4 * v57)) & 4;
    if ( v29 != 3 )
    {
      if ( v29 == 4 )
        ++v50[12];
LABEL_109:
      if ( v51 && v51 != (_DWORD *)NextHopInFwdCacheOrRouteTable )
        IppReceivePacketForPromiscuousListener(v52, v51, a6);
      if ( NextHopInFwdCacheOrRouteTable )
      {
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable != 1701736521
          && *(_BYTE **)(NextHopInFwdCacheOrRouteTable + 8) == v49 )
        {
          v60 = a1;
        }
        else if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          v60 = a1;
          if ( !(unsigned __int8)IppForwardLayer2Packets(
                                   a1,
                                   (_DWORD)v49,
                                   *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8),
                                   v52,
                                   NextHopInFwdCacheOrRouteTable,
                                   (__int64)&v78) )
            goto LABEL_121;
        }
        else
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v52 + 8) + 136LL) & 0x40000000) != 0 || v29 != 1 )
            goto LABEL_144;
          v60 = a1;
          if ( !IppForwardPackets(
                  a1,
                  (__int64)v49,
                  *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8),
                  v52,
                  NextHopInFwdCacheOrRouteTable,
                  *(_BYTE *)(v52 + 304) != 0,
                  (*(_BYTE *)(v52 + 177) & 0x10) != 0,
                  &v78) )
          {
LABEL_121:
            v59 = v78;
            if ( v78 != 257 )
              goto LABEL_146;
            goto LABEL_148;
          }
        }
        if ( *(_DWORD *)(v52 + 248) == 1 )
        {
          v61 = v49[459];
          v62 = *(_BYTE *)((unsigned __int8)byte_1C01CAA7D[16 * (*(_WORD *)(v60 + 28) & 1)] + *(_QWORD *)(v52 + 272)) & 0x1F;
          if ( v62 < v61 )
          {
            if ( v62 )
            {
              v63 = *(_DWORD **)(v52 + 208);
              if ( *v63 != 1634496585 )
                goto LABEL_138;
              v64 = v63[39];
              v65 = *(char **)(v52 + 240);
              v66 = *(char **)(v52 + 256);
              if ( v64 <= 8 )
              {
LABEL_135:
                if ( v64 && (unsigned __int8)*v66 >> (8 - v64) != (unsigned __int8)*v65 >> (8 - v64) )
                  goto LABEL_138;
                v62 = 31;
                if ( v61 > 0x1Fu )
                  goto LABEL_138;
              }
              else
              {
                while ( 1 )
                {
                  v67 = *v66++;
                  v68 = *v65++;
                  if ( v67 != v68 )
                    break;
                  v64 -= 8;
                  if ( v64 <= 8 )
                    goto LABEL_135;
                }
LABEL_138:
                v49[459] = v62;
              }
            }
          }
        }
        v28 = 1LL;
        v69 = a6;
        v27 = a2;
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          v69 = a7;
        **(_QWORD **)(v69 + 8) = v52;
        v70 = a6;
        v20 = v93;
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          v70 = a7;
        *(_QWORD *)(v70 + 8) = v52;
        goto LABEL_80;
      }
      if ( (v49[400] & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(v52 + 8) + 136LL) & 0x40000000) == 0 && v29 == 1 )
      {
        ++v50[2];
        v59 = 7;
        goto LABEL_145;
      }
LABEL_144:
      v59 = 2;
LABEL_145:
      v60 = a1;
      v78 = v59;
LABEL_146:
      if ( !(unsigned int)IppDiscardReceivedPackets(v60, v59, v52, 0LL) )
        IppSendErrorListForDiscardReason(0, (int *)v60, (_QWORD *)v52, v59, 0);
LABEL_148:
      v85 = 0LL;
      v71 = &v85;
      do
      {
        v72 = *(__int64 **)(v52 + 8);
        v73 = *(_QWORD *)v52;
        if ( v72 )
        {
          *v71 = (__int64)v72;
          v71 = v72;
        }
        IppFreePacket(v52);
        v52 = v73;
      }
      while ( v73 );
      v28 = 1LL;
      v49 = a3;
      v27 = a2;
      v20 = v93;
      if ( v85 )
      {
        NetioDereferenceNetBufferListChain(v85, 0LL);
        v20 = v93;
        goto LABEL_78;
      }
      goto LABEL_80;
    }
    if ( *(_DWORD *)(a1 + 17584) != 2 )
      goto LABEL_144;
    ++v50[8];
    v50[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 8LL) + 24LL);
    if ( (v49[402] & 8) == 0 )
      goto LABEL_109;
    v58 = IppForwardMulticastPackets(v49, v52, a7);
    if ( NextHopInFwdCacheOrRouteTable || !v58 )
      goto LABEL_109;
    IppCompleteAndFreePacketList((_QWORD *)v52, 0);
    v27 = a2;
    v28 = 1LL;
    v20 = v93;
  }
}
