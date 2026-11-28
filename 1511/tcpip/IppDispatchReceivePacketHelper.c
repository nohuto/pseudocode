/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C003E730
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C002A78C (IppSendErrorListForDiscardReason.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppForwardLayer2Packets @ 0x1C0152BC8 (IppForwardLayer2Packets.c)
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0153BB8 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateForwardPath @ 0x1C01552B8 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155680 (IppFindNextHopInForwardPathSet.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 */

void __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 v9; // rdi
  _BYTE *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rcx
  size_t v14; // r15
  __int64 v15; // r13
  unsigned int v16; // r14d
  volatile signed __int32 *v17; // rbx
  unsigned __int64 v18; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  size_t v20; // r12
  _LIST_ENTRY *Blink; // r15
  _LIST_ENTRY *Flink; // r14
  int v23; // ecx
  _LIST_ENTRY *v24; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v26; // ecx
  int v27; // r14d
  unsigned int v28; // r13d
  _BYTE *v29; // r15
  __int64 v30; // r12
  __int64 v31; // rbx
  _DWORD *v32; // r14
  char v33; // cl
  bool v34; // al
  unsigned __int8 v35; // r10
  unsigned __int8 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rax
  _DWORD *v39; // rdi
  unsigned int v40; // eax
  __int64 v41; // rdx
  int v42; // ebx
  unsigned int v43; // r15d
  unsigned int v44; // ebx
  _QWORD *v45; // rdx
  _DWORD *v46; // rax
  unsigned int v47; // edx
  char *v48; // r11
  char *v49; // r14
  char v50; // cl
  char v51; // al
  unsigned int v52; // r14d
  __int64 v53; // rdx
  __int64 *v54; // r15
  __int64 *v55; // rax
  __int64 v56; // r14
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r8
  _DWORD *LocalAddress; // rax
  _DWORD *v61; // rcx
  __int64 v62; // r9
  int v63; // eax
  char v64; // al
  int v65; // [rsp+20h] [rbp-A1h]
  int v66; // [rsp+48h] [rbp-79h]
  _DWORD *NextHopInForwardPathSet; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v68; // [rsp+58h] [rbp-69h]
  unsigned int v69; // [rsp+5Ch] [rbp-65h]
  _QWORD *v70; // [rsp+60h] [rbp-61h]
  void *Buf2; // [rsp+68h] [rbp-59h]
  int v72; // [rsp+70h] [rbp-51h] BYREF
  __int64 v73; // [rsp+78h] [rbp-49h] BYREF
  _DWORD *v74; // [rsp+80h] [rbp-41h]
  __int64 v75; // [rsp+88h] [rbp-39h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+90h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-19h] BYREF
  unsigned int v81; // [rsp+128h] [rbp+67h] BYREF

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v72 = 0;
  v9 = 0LL;
  v74 = 0LL;
  v68 = a3[244];
  v75 = (unsigned int)v7;
  v70 = (_QWORD *)(*(_QWORD *)(a1 + 20216) + 192 * v7);
  v11 = *(_BYTE **)(*a4 + 240);
  v12 = *(_QWORD *)(*a4 + 256);
  v69 = *(_DWORD *)(*a4 + 248);
  v13 = *(_QWORD *)(a2 + 120);
  Buf2 = v11;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL);
  memset(&Context, 0, sizeof(Context));
  v15 = a2 + 768;
  v16 = RtlCompute37Hash((unsigned int)g_37HashSeed, v12, *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL)) | 0x80000000;
  v17 = (volatile signed __int32 *)(v15 + (((*(_DWORD *)(v15 + 8) & (unsigned int)v7) + 1LL) << 6));
  _InterlockedIncrement(v17);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
  {
    _InterlockedDecrement(v17);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
    _InterlockedIncrement(v17);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 400), v16, &Context);
  if ( NextEntryHashTable )
  {
    v20 = v14;
    while ( 1 )
    {
      Blink = NextEntryHashTable[-5].Linkage.Blink;
      Flink = Blink[1].Flink;
      if ( !memcmp(Flink->Flink, Buf2, v20) )
      {
        if ( LODWORD(Flink->Blink) >> 28 <= 1 )
          v23 = a3[2];
        else
          v23 = LODWORD(Flink->Blink) >> 28 < 0xE
              ? a3[(LODWORD(Flink->Blink) >> 28) + 190] & 0xFFFFFFF
              : **(_DWORD **)a3;
        if ( ((__int64)Flink->Blink & 0xFFFFFFF) == v23 && ((__int64)Blink[3].Blink & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 400), &Context);
      if ( !NextEntryHashTable )
      {
        v27 = a5;
        goto LABEL_16;
      }
    }
    v24 = Blink[2].Flink;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( HIDWORD(v24[1].Flink) == 48 )
      v26 = LockArray_high % 0x30;
    else
      v26 = LockArray_high % HIDWORD(v24[1].Flink);
    v27 = a5;
    v18 = (unsigned int)(2 * a5);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)((char *)v24->Flink + LODWORD(v24[1].Flink) * v26), v18) & 1) != 0 )
      v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v24[1].Blink, v18);
    v9 = (__int64)NextEntryHashTable[-5].Linkage.Blink;
LABEL_16:
    v11 = Buf2;
  }
  else
  {
    v27 = a5;
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v75 & *(_DWORD *)(v15 + 8)) + 1LL) << 6) + v15));
  NextHopInForwardPathSet = (_DWORD *)v9;
  if ( !v9 )
  {
    v39 = a3;
    v40 = (unsigned int)a3 & 0xFFFFFFF | ((*(unsigned int (__fastcall **)(_BYTE *, unsigned __int64))(*(_QWORD *)(*(_QWORD *)a3 + 120LL) + 168LL))(
                                            v11,
                                            v18) << 28);
    if ( v40 >> 28 <= 1 )
    {
      v42 = a3[2];
    }
    else if ( v40 >> 28 < 0xE )
    {
      v42 = a3[(v40 >> 28) + 190] & 0xFFFFFFF;
    }
    else
    {
      v42 = **(_DWORD **)a3;
    }
    v28 = v69;
    v43 = v68;
    v44 = v40 ^ (v40 ^ v42) & 0xFFFFFFF;
    if ( (a3[98] & 0x50) == 0 )
      goto LABEL_111;
    if ( v69 == 1 )
    {
      NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet(a2, v41, v11, v44, v68);
      v9 = (__int64)NextHopInForwardPathSet;
      if ( NextHopInForwardPathSet )
        goto LABEL_88;
      v39 = a3;
    }
    if ( (v39[98] & 0x50) != 0 && v69 - 3 > 1 )
      v62 = 0LL;
    else
LABEL_111:
      v62 = (__int64)v39;
    IppFindNextHopAtDpc(a2, v11, 0LL, v62, v44, v68, 0LL, (__int64 *)&NextHopInForwardPathSet, &v72, 0LL);
    v9 = (__int64)NextHopInForwardPathSet;
    if ( !NextHopInForwardPathSet )
      goto LABEL_92;
    if ( (a3[98] & 0x10) != 0 )
      IppCreateForwardPath(a2, v57, v11, v44, v43, NextHopInForwardPathSet);
LABEL_88:
    if ( *(_DWORD *)v9 == 1634496585 )
    {
      v58 = *(_QWORD *)(v9 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v58
                                        + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
              (unsigned int)(2 * v27 - 2)) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v58 + 24), (unsigned int)(2 * v27 - 2));
      v9 = (__int64)NextHopInForwardPathSet;
      v29 = a3;
      v28 = NextHopInForwardPathSet[6];
      goto LABEL_19;
    }
LABEL_92:
    v29 = a3;
    if ( a3[104] || a3[106] && v28 == 3 )
    {
      v59 = v28 - 1 > 3 ? 1LL : v28;
      LOBYTE(v66) = 0;
      LOBYTE(v65) = 17;
      LocalAddress = (_DWORD *)IppCreateLocalAddress(
                                 a1,
                                 v11,
                                 v59,
                                 a3,
                                 v65,
                                 -1,
                                 -1,
                                 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                                 0LL,
                                 v66);
      v74 = LocalAddress;
      v61 = LocalAddress;
      if ( LocalAddress )
      {
        if ( v9 )
        {
          v63 = *LocalAddress;
          if ( v63 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)v61 + 4), (unsigned int)(v27 - 1));
          }
          else if ( v63 == 1701736521 )
          {
            _InterlockedExchangeAdd(v61 + 1, v27 - 1);
            v9 = (__int64)NextHopInForwardPathSet;
          }
        }
        else
        {
          v9 = (__int64)LocalAddress;
          NextHopInForwardPathSet = LocalAddress;
        }
      }
    }
    if ( v9 )
    {
      if ( *(_DWORD *)v9 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 32), (unsigned int)(a5 - 1));
      }
      else if ( *(_DWORD *)v9 == 1701736521 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 4), v27 - 1);
        v9 = (__int64)NextHopInForwardPathSet;
      }
    }
    goto LABEL_19;
  }
  v28 = *(_DWORD *)(v9 + 24);
  v29 = a3;
LABEL_19:
  v30 = a6;
  while ( 1 )
  {
    v31 = *a4;
    if ( !*a4 )
      break;
    *a4 = *(_QWORD *)v31;
    *(_QWORD *)v31 = 0LL;
    if ( a4[1] == v31 )
      a4[1] = (__int64)a4;
    if ( !v31 )
      break;
    *(_QWORD *)(v31 + 208) = v9;
    v32 = v74;
    v33 = *(_BYTE *)(v31 + 176) & 0x7F | ((v9 != 0) << 7);
    *(_DWORD *)(v31 + 248) = v28;
    *(_BYTE *)(v31 + 176) = v33;
    v34 = v32 && v32 == (_DWORD *)v9;
    *(_BYTE *)(v31 + 176) = v33 ^ (v33 ^ (4 * v34)) & 4;
    if ( v28 != 3 )
    {
      if ( v28 == 4 )
        ++v70[12];
      goto LABEL_29;
    }
    if ( *(_DWORD *)(a1 + 17460) != 2 )
      goto LABEL_62;
    v45 = v70;
    ++v70[8];
    v45[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 24LL);
    if ( (v29[394] & 8) != 0 && (v64 = IppForwardMulticastPackets(v29, v31, a7), !v9 && v64) )
    {
      IppCompleteAndFreePacketList(v31, 0LL);
    }
    else
    {
LABEL_29:
      if ( v32 && v32 != (_DWORD *)v9 )
        IppReceivePacketForPromiscuousListener(v31, v32, v30);
      if ( v9 )
      {
        if ( *(_DWORD *)v9 == 1701736521 || *(_BYTE **)(v9 + 8) != v29 )
        {
          if ( (*(_BYTE *)(a2 + 40) & 0x20) != 0 )
          {
            if ( (unsigned __int8)IppForwardLayer2Packets(a1, (_DWORD)v29, *(_QWORD *)(v9 + 8), v31, v9, (__int64)&v81) )
              goto LABEL_33;
LABEL_126:
            v52 = v81;
            if ( v81 == 257 )
              goto LABEL_66;
            goto LABEL_64;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v31 + 8) + 136LL) & 0x40000000) == 0 && v28 == 1 )
          {
            if ( (unsigned __int8)IppForwardPackets(
                                    a1,
                                    (_DWORD)v29,
                                    *(_QWORD *)(v9 + 8),
                                    v31,
                                    v9,
                                    *(_BYTE *)(v31 + 304) != 0,
                                    (*(_BYTE *)(v31 + 177) & 0x10) != 0,
                                    (__int64)&v81) )
              goto LABEL_33;
            goto LABEL_126;
          }
          goto LABEL_62;
        }
LABEL_33:
        if ( *(_DWORD *)(v31 + 248) != 1 )
          goto LABEL_35;
        v35 = v29[451];
        v36 = *(_BYTE *)((unsigned __int8)byte_1C01B959D[16 * (*(_WORD *)(a1 + 28) & 1)] + *(_QWORD *)(v31 + 272)) & 0x1F;
        if ( v36 >= v35 || !v36 )
          goto LABEL_35;
        v46 = *(_DWORD **)(v31 + 208);
        if ( *v46 != 1634496585 )
          goto LABEL_59;
        v47 = v46[39];
        v48 = *(char **)(v31 + 240);
        v49 = *(char **)(v31 + 256);
        if ( v47 > 8 )
        {
          while ( 1 )
          {
            v50 = *v49++;
            v51 = *v48++;
            if ( v50 != v51 )
              break;
            v47 -= 8;
            if ( v47 <= 8 )
              goto LABEL_56;
          }
LABEL_59:
          v29[451] = v36;
          goto LABEL_35;
        }
LABEL_56:
        if ( v47 && (unsigned __int8)*v49 >> (8 - v47) != (unsigned __int8)*v48 >> (8 - v47) )
          goto LABEL_59;
        v36 = 31;
        if ( v35 > 0x1Fu )
          goto LABEL_59;
LABEL_35:
        if ( *(_DWORD *)v9 == 1701736521 )
          v37 = a7;
        else
          v37 = v30;
        **(_QWORD **)(v37 + 8) = v31;
        if ( *(_DWORD *)v9 == 1701736521 )
          v38 = a7;
        else
          v38 = v30;
        *(_QWORD *)(v38 + 8) = v31;
      }
      else
      {
        if ( (v29[392] & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(v31 + 8) + 136LL) & 0x40000000) == 0 && v28 == 1 )
        {
          v52 = 7;
          ++v70[2];
          goto LABEL_63;
        }
LABEL_62:
        v52 = 2;
LABEL_63:
        v81 = v52;
LABEL_64:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v52, v31, 0LL) )
          IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)v31, v52, 0);
LABEL_66:
        v73 = 0LL;
        v54 = &v73;
        do
        {
          v55 = *(__int64 **)(v31 + 8);
          v56 = *(_QWORD *)v31;
          if ( v55 )
          {
            *v54 = (__int64)v55;
            v54 = v55;
          }
          IppFreePacket(v31, v53);
          v31 = v56;
        }
        while ( v56 );
        v29 = a3;
        if ( v73 )
          NetioDereferenceNetBufferListChain(v73, 0LL);
      }
    }
  }
}
