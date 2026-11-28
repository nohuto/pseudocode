/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C0033230
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0003D90 (IppDiscardReceivedPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00063CC (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     HasPrefix @ 0x1C00787AC (HasPrefix.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppCreateForwardPath @ 0x1C016123C (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0161714 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C01629A0 (IppLogRouteLookupEvent.c)
 *     IppForwardLayer2Packets @ 0x1C0164FB0 (IppForwardLayer2Packets.c)
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0165F34 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C01662BC (IppReceivePacketForPromiscuousListener.c)
 *     IppForwardMulticastPackets @ 0x1C01742FC (IppForwardMulticastPackets.c)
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
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 NextHopInFwdCacheOrRouteTable; // rdi
  __int64 v12; // rax
  unsigned int v13; // ecx
  void *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rax
  size_t v17; // rsi
  __int64 v18; // r13
  unsigned int v19; // ebx
  volatile signed __int32 *v20; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  size_t v22; // r12
  ULONG_PTR Signature; // r15
  __int64 v24; // rsi
  unsigned int v25; // ecx
  int v26; // ecx
  __int64 v27; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // edx
  bool v31; // r8
  __int64 v32; // rbx
  unsigned int v33; // eax
  _DWORD *v34; // rsi
  char v35; // cl
  bool v36; // al
  __int64 v37; // r15
  unsigned __int8 v38; // r15
  unsigned __int8 v39; // si
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r15
  unsigned int v43; // eax
  unsigned int v44; // ecx
  int v45; // ebx
  unsigned int v46; // ebx
  char v47; // al
  __int64 v48; // r8
  int v49; // esi
  __int64 *v50; // r15
  __int64 *v51; // rax
  __int64 v52; // rsi
  _DWORD *v53; // rax
  __int64 v54; // r13
  __int64 v55; // rdx
  char v56; // si
  char v57; // cl
  int v58; // r8d
  int NextHopAtDpc; // eax
  __int64 v60; // r8
  bool v61; // r8
  unsigned int v62; // ecx
  __int64 v63; // r8
  _DWORD *LocalAddress; // rax
  _DWORD *v65; // r8
  __int64 v66; // rdx
  int v67; // eax
  const void *v68; // rsi
  int v69; // eax
  char v70; // al
  unsigned int v72; // [rsp+60h] [rbp-81h]
  bool v73; // [rsp+64h] [rbp-7Dh]
  int v74; // [rsp+68h] [rbp-79h] BYREF
  __int64 v75; // [rsp+70h] [rbp-71h]
  int v76; // [rsp+78h] [rbp-69h] BYREF
  int v77; // [rsp+7Ch] [rbp-65h]
  __int64 NextHopInForwardPathSet; // [rsp+80h] [rbp-61h] BYREF
  void *Buf2; // [rsp+88h] [rbp-59h]
  __int64 v80; // [rsp+90h] [rbp-51h]
  _DWORD *v81; // [rsp+98h] [rbp-49h]
  __int64 v82; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-39h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  bool v89; // [rsp+148h] [rbp+67h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (unsigned int)v7;
  v81 = 0LL;
  v77 = 0;
  NextHopInFwdCacheOrRouteTable = 0LL;
  v89 = 0;
  v75 = *(_QWORD *)(a1 + 18208) + 192 * v7;
  v12 = *a4;
  v73 = 0;
  v83 = v8;
  v13 = *(_DWORD *)(v12 + 248);
  v14 = *(void **)(v12 + 240);
  v15 = *(_QWORD *)(v12 + 256);
  v16 = *(_QWORD *)(a2 + 40);
  v72 = v13;
  Buf2 = v14;
  v80 = v15;
  v17 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  v18 = a2 + 768;
  v19 = RtlCompute37Hash((unsigned int)g_37HashSeed, v15, v17) | 0x80000000;
  v20 = (volatile signed __int32 *)(v18 + (((*(_DWORD *)(v18 + 8) & (unsigned int)v8) + 1LL) << 6));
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
    v22 = v17;
    while ( 1 )
    {
      Signature = NextEntryHashTable[-5].Signature;
      v24 = *(_QWORD *)(Signature + 16);
      if ( !memcmp(*(const void **)v24, Buf2, v22) )
      {
        v25 = *(_DWORD *)(v24 + 8) >> 28;
        if ( v25 <= 1 )
          v26 = a3[2];
        else
          v26 = v25 < 0xE ? a3[v25 - 2 + 194] & 0xFFFFFFF : **(_DWORD **)a3;
        if ( (*(_DWORD *)(v24 + 8) & 0xFFFFFFF) == v26 && (*(_BYTE *)(Signature + 56) & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v18 + 400), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_16;
    }
    v27 = *(_QWORD *)(Signature + 32);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v27 + 20) == 48 )
      v29 = LockArray_high % 0x30;
    else
      v29 = LockArray_high % *(_DWORD *)(v27 + 20);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v27 + *(_DWORD *)(v27 + 16) * v29), 2 * a5) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 24), 2 * a5);
    NextHopInFwdCacheOrRouteTable = NextEntryHashTable[-5].Signature;
LABEL_16:
    v14 = Buf2;
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v83 & *(_DWORD *)(v18 + 8)) + 1LL) << 6) + v18));
  if ( NextHopInFwdCacheOrRouteTable )
  {
    v30 = *(_DWORD *)(NextHopInFwdCacheOrRouteTable + 24);
    v31 = 0;
    v72 = v30;
    goto LABEL_19;
  }
  v42 = (__int64)a3;
  NextHopInForwardPathSet = 0LL;
  v76 = 0;
  v43 = a1 & 0xFFFFFFF | ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 168LL))(v14) << 28);
  v44 = v43 >> 28;
  if ( v43 >> 28 <= 1 )
  {
    v45 = a3[2];
  }
  else if ( v44 < 0xE )
  {
    v45 = a3[v44 - 2 + 194] & 0xFFFFFFF;
  }
  else
  {
    v45 = **(_DWORD **)a3;
  }
  v46 = v43 ^ (v43 ^ v45) & 0xFFFFFFF;
  v47 = *((_BYTE *)a3 + 400);
  if ( (v47 & 0x50) != 0 && v72 == 1 )
  {
    v54 = v80;
    v55 = 0LL;
    if ( (v47 & 0x10) != 0 )
      v55 = v80;
    v56 = 1;
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(a2, v55, v14, v46, a3[246]);
    NextHopInFwdCacheOrRouteTable = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
      goto LABEL_88;
  }
  else
  {
    v54 = v80;
    v56 = 0;
  }
  v57 = *((_BYTE *)a3 + 400);
  if ( (v57 & 0x50) != 0 && v72 - 3 > 1 )
    v42 = NextHopInFwdCacheOrRouteTable;
  if ( (v57 & 0x10) != 0 )
    v58 = v54;
  else
    v58 = NextHopInFwdCacheOrRouteTable;
  NextHopAtDpc = IppFindNextHopAtDpc(
                   a2,
                   (_DWORD)v14,
                   v58,
                   v42,
                   v46,
                   a3[246],
                   NextHopInFwdCacheOrRouteTable,
                   (__int64)&NextHopInForwardPathSet,
                   (__int64)&v76,
                   NextHopInFwdCacheOrRouteTable);
  NextHopInFwdCacheOrRouteTable = NextHopInForwardPathSet;
  if ( (dword_1C01E4FD4 & 0x200) != 0 )
    IppLogRouteLookupEvent(
      a2,
      (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
      (_DWORD)v14,
      v54,
      v42,
      NextHopInForwardPathSet,
      v42 != (_QWORD)a3,
      v76,
      NextHopAtDpc);
  v42 = (__int64)a3;
  if ( !NextHopInFwdCacheOrRouteTable )
    goto LABEL_96;
  if ( v56 )
  {
    v66 = 0LL;
    if ( (a3[100] & 0x10) != 0 )
      v66 = v54;
    IppCreateForwardPath(a2, v66, v14, v46, a3[246], NextHopInFwdCacheOrRouteTable);
  }
LABEL_88:
  if ( NextHopInFwdCacheOrRouteTable )
  {
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      v60 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v60
                                        + (unsigned int)(*(_DWORD *)(v60 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v60 + 20)))),
              2 * a5 - 2) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v60 + 24), 2 * a5 - 2);
      v31 = 0;
      v30 = *(_DWORD *)(NextHopInForwardPathSet + 24);
      v72 = v30;
      goto LABEL_19;
    }
    v61 = (*(_BYTE *)(v42 + 400) & 0x10) != 0 && v72 == 1 && a5 > 1;
    v89 = v61;
  }
LABEL_96:
  v30 = v72;
  if ( *(_DWORD *)(v42 + 424) || *(_DWORD *)(v42 + 432) && v72 == 3 )
  {
    if ( v72 - 1 > 3 )
      v63 = 1LL;
    else
      v63 = v72;
    LocalAddress = (_DWORD *)IppCreateLocalAddress(a1, v14, v63);
    v81 = LocalAddress;
    v65 = LocalAddress;
    if ( LocalAddress )
    {
      if ( NextHopInFwdCacheOrRouteTable )
      {
        v67 = *LocalAddress;
        if ( v67 != 1634496585 )
        {
          v62 = a5;
          v30 = v72;
          if ( v67 == 1701736521 )
            _InterlockedExchangeAdd(v65 + 1, a5 - 1);
          goto LABEL_99;
        }
        CarAcquireCacheAwareReference(*((_QWORD *)v65 + 4), a5 - 1);
      }
      else
      {
        NextHopInFwdCacheOrRouteTable = (__int64)LocalAddress;
      }
    }
    v30 = v72;
  }
  v62 = a5;
LABEL_99:
  v31 = v89;
  if ( NextHopInFwdCacheOrRouteTable && !v89 )
  {
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32), v62 - 1);
      v30 = v72;
      v31 = v89;
    }
    else if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(NextHopInFwdCacheOrRouteTable + 4), v62 - 1);
    }
  }
LABEL_19:
  while ( 1 )
  {
    v32 = *a4;
    if ( !*a4 )
      break;
    *a4 = *(_QWORD *)v32;
    *(_QWORD *)v32 = 0LL;
    if ( a4[1] == v32 )
      a4[1] = (__int64)a4;
    if ( !v32 )
      break;
    v33 = ++v77;
    if ( !v31 )
      goto LABEL_24;
    v68 = *(const void **)(v32 + 256);
    if ( v33 > 1 )
    {
      if ( v73 )
      {
        NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(
                                          a2,
                                          (_DWORD)a3,
                                          *(_QWORD *)(v32 + 256),
                                          *(_QWORD *)(v32 + 240),
                                          v30);
      }
      else
      {
        if ( !NextHopInFwdCacheOrRouteTable )
          goto LABEL_141;
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable != 1634496585 )
        {
          if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
            _InterlockedIncrement((volatile signed __int32 *)(NextHopInFwdCacheOrRouteTable + 4));
          goto LABEL_141;
        }
        CarAcquireCacheAwareReference(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32), 1LL);
      }
      v30 = v72;
    }
LABEL_141:
    if ( *a4 )
    {
      v69 = memcmp(*(const void **)(*a4 + 256), v68, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      v30 = v72;
      v73 = v69 != 0;
    }
LABEL_24:
    *(_QWORD *)(v32 + 208) = NextHopInFwdCacheOrRouteTable;
    v34 = v81;
    v35 = ((NextHopInFwdCacheOrRouteTable != 0) << 7) | *(_BYTE *)(v32 + 176) & 0x7F;
    *(_DWORD *)(v32 + 248) = v30;
    *(_BYTE *)(v32 + 176) = v35;
    v36 = v34 && v34 == (_DWORD *)NextHopInFwdCacheOrRouteTable;
    *(_BYTE *)(v32 + 176) = v35 ^ (v35 ^ (4 * v36)) & 4;
    if ( v30 != 3 )
    {
      v37 = v75;
      if ( v30 == 4 )
        ++*(_QWORD *)(v75 + 96);
      goto LABEL_29;
    }
    if ( *(_DWORD *)(a1 + 17600) != 2 )
      goto LABEL_52;
    v48 = v75;
    ++*(_QWORD *)(v75 + 64);
    *(_QWORD *)(v48 + 72) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 24LL);
    if ( (*((_BYTE *)a3 + 402) & 8) == 0 )
    {
      v37 = v48;
      goto LABEL_29;
    }
    v70 = IppForwardMulticastPackets(a3, v32, a7);
    if ( NextHopInFwdCacheOrRouteTable || !v70 )
    {
      v30 = v72;
      v37 = v75;
LABEL_29:
      if ( v34 && v34 != (_DWORD *)NextHopInFwdCacheOrRouteTable )
      {
        IppReceivePacketForPromiscuousListener(v32, v34, a6);
        v30 = v72;
      }
      if ( NextHopInFwdCacheOrRouteTable )
      {
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521
          || *(_DWORD **)(NextHopInFwdCacheOrRouteTable + 8) != a3 )
        {
          if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
          {
            if ( (unsigned __int8)IppForwardLayer2Packets(
                                    a1,
                                    (_DWORD)a3,
                                    *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8),
                                    v32,
                                    NextHopInFwdCacheOrRouteTable,
                                    (__int64)&v74) )
              goto LABEL_33;
            goto LABEL_151;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v32 + 8) + 136LL) & 0x40000000) == 0 && v30 == 1 )
          {
            if ( (unsigned __int8)IppForwardPackets(
                                    a1,
                                    (_DWORD)a3,
                                    *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8),
                                    v32,
                                    NextHopInFwdCacheOrRouteTable,
                                    *(_BYTE *)(v32 + 304) != 0,
                                    (*(_BYTE *)(v32 + 177) & 0x10) != 0,
                                    (__int64)&v74) )
              goto LABEL_33;
LABEL_151:
            v49 = v74;
            if ( v74 == 257 )
              goto LABEL_56;
            goto LABEL_54;
          }
          goto LABEL_52;
        }
LABEL_33:
        if ( *(_DWORD *)(v32 + 248) == 1 )
        {
          v38 = *((_BYTE *)a3 + 459);
          v39 = *(_BYTE *)((unsigned __int8)byte_1C01DFB05[16 * (*(_WORD *)(a1 + 28) & 1)] + *(_QWORD *)(v32 + 272)) & 0x1F;
          if ( v39 < v38 )
          {
            if ( v39 )
            {
              v53 = *(_DWORD **)(v32 + 208);
              if ( *v53 != 1634496585
                || !(unsigned __int8)HasPrefix(*(_QWORD *)(v32 + 256), *(_QWORD *)(v32 + 240), (unsigned int)v53[39])
                || (v39 = 31, v38 > 0x1Fu) )
              {
                *((_BYTE *)a3 + 459) = v39;
              }
            }
          }
        }
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          v40 = a7;
        else
          v40 = a6;
        **(_QWORD **)(v40 + 8) = v32;
        if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          v41 = a7;
        else
          v41 = a6;
        v30 = v72;
        v31 = v89;
        *(_QWORD *)(v41 + 8) = v32;
      }
      else
      {
        if ( (a3[100] & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(v32 + 8) + 136LL) & 0x40000000) == 0 && v30 == 1 )
        {
          ++*(_QWORD *)(v37 + 16);
          v49 = 7;
          goto LABEL_53;
        }
LABEL_52:
        v49 = 2;
LABEL_53:
        v74 = v49;
LABEL_54:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v49, v32, 0LL) )
          IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)v32, v49, 0);
LABEL_56:
        v82 = 0LL;
        v50 = &v82;
        do
        {
          v51 = *(__int64 **)(v32 + 8);
          v52 = *(_QWORD *)v32;
          if ( v51 )
          {
            *v50 = (__int64)v51;
            v50 = v51;
          }
          IppFreePacket(v32);
          v32 = v52;
        }
        while ( v52 );
        v30 = v72;
        v31 = v89;
        if ( v82 )
        {
          NetioDereferenceNetBufferListChain(v82, 0LL);
          v30 = v72;
          v31 = v89;
        }
      }
    }
    else
    {
      IppCompleteAndFreePacketList(v32, 0LL);
      v30 = v72;
      v31 = v89;
    }
  }
}
