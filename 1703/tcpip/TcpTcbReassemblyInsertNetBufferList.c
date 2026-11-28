/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C0095064
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0094DBC (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00956B4 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C0095700 (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C0095800 (TcpTcbReassemblyInsertSackBlock.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C0095828 (TcpTcbReassemblyAllocateHeaderData.c)
 *     TcpComputeLogarithm @ 0x1C00B75A0 (TcpComputeLogarithm.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00B844C (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0118EA0 (TcpTcbTotalReassembly.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        PSLIST_ENTRY ListEntry,
        char a7)
{
  SIZE_T v9; // r12
  int v10; // r15d
  _SLIST_ENTRY *PoolWithTagPriority; // rbp
  char v13; // cl
  int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // rbp
  unsigned int v17; // r15d
  _SLIST_ENTRY *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  unsigned int v24; // ecx
  __int64 v25; // r13
  _SLIST_ENTRY *v26; // rax
  __int64 v27; // rax
  __int64 v28; // r13
  PSLIST_ENTRY v29; // r15
  int v30; // ecx
  _SLIST_ENTRY **v31; // rcx
  _SLIST_ENTRY *v32; // r10
  __int64 v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 (__fastcall *v38)(__int64, __int64, __int64, __int64); // rax
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdx
  _SLIST_ENTRY *HeaderData; // rax
  int v43; // ecx
  unsigned __int8 v44; // al
  unsigned int v45; // eax
  __int64 v46; // rdx
  char v47[8]; // [rsp+50h] [rbp-48h] BYREF
  char v48[64]; // [rsp+58h] [rbp-40h] BYREF
  int v50; // [rsp+B0h] [rbp+18h]
  int v51; // [rsp+C0h] [rbp+28h]

  v50 = a3;
  v9 = a4;
  v10 = a3;
  PoolWithTagPriority = 0LL;
  v13 = 0;
  if ( a5 && *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) == (_DWORD)a3 )
  {
    if ( !a4 )
    {
LABEL_13:
      v13 = 1;
      *(_BYTE *)(a5 + 16) |= a7;
      goto LABEL_14;
    }
    if ( ListEntry && (_DWORD)a3 + a4 == HIDWORD(ListEntry[1].Next) )
    {
      if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0xFFFFFFFFLL, a3, a4) )
        return 3221225626LL;
      goto LABEL_10;
    }
    v14 = ReassemblyLimit;
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
      goto LABEL_79;
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v15 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v15 = 48;
    v16 = *(_QWORD *)(a1 + 704);
    v17 = *(unsigned __int16 *)(v16 + 32);
    if ( v17 > v15 )
    {
      if ( (unsigned __int16)v17 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 360)) )
        goto LABEL_84;
    }
    else if ( *(_DWORD *)(v16 + 28) + 1 <= v15 )
    {
LABEL_10:
      PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              0x18uLL,
                                              0x48526354u,
                                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        return 3221225495LL;
      v18 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x42526354u, LowPoolPriority);
      PoolWithTagPriority[1].Next = v18;
      if ( !v18 )
        goto LABEL_91;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v18,
        v9,
        v47);
      *((_DWORD *)&PoolWithTagPriority->Next + 2) = v9;
      PoolWithTagPriority->Next = 0LL;
      **(_QWORD **)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(a5 + 24) += v9;
      *(_QWORD *)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) += v9;
      _InterlockedExchangeAdd64(&ReassemblySize, v9);
      v10 = v50;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
      goto LABEL_13;
    }
    v30 = *(_DWORD *)(v16 + 28) + 2 * v17;
    if ( *(_DWORD *)(v16 + 24) < (unsigned int)(96 * v30 + 224) && (int)v9 < 96 )
      goto LABEL_88;
    goto LABEL_10;
  }
LABEL_14:
  if ( !ListEntry || v10 + (_DWORD)v9 != HIDWORD(ListEntry[1].Next) )
  {
    if ( v13 )
    {
      v19 = *(_QWORD *)(a1 + 704);
      v20 = 0LL;
      v21 = *(_QWORD *)(v19 + 16);
      v22 = v21;
      if ( v21 )
      {
        do
        {
          if ( v22 == a5 )
            break;
          v20 = v22;
          v22 = *(_QWORD *)(v22 + 8);
        }
        while ( v22 );
        if ( v22 )
        {
          if ( v20 )
            *(_QWORD *)(v20 + 8) = *(_QWORD *)(a5 + 8);
          else
            *(_QWORD *)(v19 + 16) = *(_QWORD *)(v21 + 8);
        }
      }
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = a5;
      }
      goto LABEL_23;
    }
    v14 = ReassemblyLimit;
    if ( v9 + ReassemblySize <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
        v24 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
      else
        v24 = 48;
      v25 = *(_QWORD *)(a1 + 704);
      v51 = *(unsigned __int16 *)(v25 + 32);
      if ( v51 + 1 <= v24 )
      {
        if ( *(_DWORD *)(v25 + 28) + 1 <= v24 )
        {
LABEL_30:
          if ( !(_DWORD)v9 )
          {
LABEL_34:
            v27 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( (unsigned int)v27 >= *(_DWORD *)ReassemblyPool )
              v27 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
            v28 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v27);
            if ( !*(_BYTE *)(v28 + 112) )
              PplpLazyInitializeLookasideList(
                (__int64)ReassemblyPool,
                *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v27));
            ++*(_DWORD *)(v28 + 20);
            v29 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
            if ( v29
              || (v37 = *(unsigned int *)(v28 + 44),
                  v38 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v28 + 48),
                  v39 = *(unsigned int *)(v28 + 40),
                  v40 = *(unsigned int *)(v28 + 36),
                  ++*(_DWORD *)(v28 + 24),
                  (v29 = (PSLIST_ENTRY)v38(v40, v37, v39, v28)) != 0LL) )
            {
              memset(v29, 0, 0x30uLL);
              HIDWORD(v29[1].Next) = v50;
              LOBYTE(v29[1].Next) |= a7;
              *((_DWORD *)&v29[1].Next + 2) = v9;
              v29[2].Next = PoolWithTagPriority;
              *((_QWORD *)&v29[2].Next + 1) = PoolWithTagPriority;
              v29->Next = ListEntry;
              if ( a5 )
                *(_QWORD *)a5 = v29;
              else
                **(_QWORD **)(a1 + 704) = v29;
              *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) += v9;
              _InterlockedExchangeAdd64(&ReassemblySize, v9);
              if ( PoolWithTagPriority )
                ++*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
              ++*(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL);
              if ( *((_DWORD *)&v29[1].Next + 2) )
              {
                *((_QWORD *)&v29->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = v29;
              }
              if ( !ListEntry )
                *(_QWORD *)(*(_QWORD *)(a1 + 704) + 8LL) = v29;
              goto LABEL_23;
            }
            if ( PoolWithTagPriority )
            {
              LOBYTE(v41) = 1;
              TcpTcbReassemblyFreeHeaderData(PoolWithTagPriority, v41);
            }
            return 3221225495LL;
          }
          PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                                  (POOL_TYPE)512,
                                                  0x18uLL,
                                                  0x48526354u,
                                                  LowPoolPriority);
          if ( !PoolWithTagPriority )
            return 3221225495LL;
          v26 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x42526354u, LowPoolPriority);
          PoolWithTagPriority[1].Next = v26;
          if ( v26 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              v26,
              v9,
              v48);
            *((_DWORD *)&PoolWithTagPriority->Next + 2) = v9;
            PoolWithTagPriority->Next = 0LL;
            goto LABEL_34;
          }
LABEL_91:
          ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
          return 3221225495LL;
        }
        v43 = *(unsigned __int16 *)(v25 + 32);
        goto LABEL_75;
      }
      v44 = TcpComputeLogarithm(*(unsigned int *)(a1 + 360));
      v43 = v51;
      if ( v51 + 1 <= (unsigned int)v44 )
      {
LABEL_75:
        v30 = *(_DWORD *)(v25 + 28) + 2 * v43;
        if ( *(_DWORD *)(v25 + 24) >= (unsigned int)(96 * v30 + 224) || (int)v9 >= 288 )
          goto LABEL_30;
LABEL_88:
        _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
          Template_qqqqqq(
            v30,
            (unsigned int)&TCP_CONNECTION_RATE_LIMIT_VIOLATION,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            SBYTE12(SecurityRod),
            0,
            0);
        return 3221225626LL;
      }
LABEL_84:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        Template_qqqqqq(
          0,
          (unsigned int)&TCP_CONNECTION_RATE_LIMIT_VIOLATION,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          0,
          0,
          SBYTE12(SecurityRod),
          0,
          0);
      return 3221225626LL;
    }
LABEL_79:
    _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      Template_qqqqqq(
        v14,
        (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        SBYTE4(SecurityRod),
        0,
        0,
        0,
        0);
    return 3221225626LL;
  }
  if ( v13 )
  {
    v31 = *(_SLIST_ENTRY ***)(a5 + 40);
    *(_QWORD *)a5 = ListEntry->Next;
    *v31 = ListEntry[2].Next;
    *(_QWORD *)(a5 + 40) = *((_QWORD *)&ListEntry[2].Next + 1);
    *(_DWORD *)(a5 + 24) += *((_DWORD *)&ListEntry[1].Next + 2);
    *(_BYTE *)(a5 + 16) |= LOBYTE(ListEntry[1].Next);
    TcpTcbReassemblyRemoveSackBlock(a1, a5);
    TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
    if ( *(_DWORD *)(a5 + 24) != (_DWORD)v32 )
    {
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = a5;
    }
    v33 = *(_QWORD *)(a1 + 704);
    if ( *(PSLIST_ENTRY *)(v33 + 8) == ListEntry )
      *(_QWORD *)(v33 + 8) = a5;
    v34 = ReassemblyPool;
    *((_QWORD *)&ListEntry[2].Next + 1) = v32;
    ListEntry[2].Next = v32;
    v35 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v35 >= *(_DWORD *)v34 )
      v35 = (unsigned int)(*(_DWORD *)v34 - 1);
    v36 = *(_QWORD *)(v34[4] + 8 * v35);
    if ( *(_BYTE *)(v36 + 112) == (_BYTE)v32 )
      PplpLazyInitializeLookasideList((__int64)v34, *(_QWORD *)(v34[4] + 8 * v35));
    ++*(_DWORD *)(v36 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v36) >= *(_WORD *)(v36 + 16) )
    {
      ++*(_DWORD *)(v36 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v36 + 56))(ListEntry, v36);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, ListEntry);
    }
    --*(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL);
    goto LABEL_23;
  }
  if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v9) )
    return 3221225626LL;
  HeaderData = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(a2, (unsigned int)v9);
  if ( !HeaderData )
    return 3221225495LL;
  HeaderData->Next = ListEntry[2].Next;
  LOBYTE(ListEntry[1].Next) |= a7;
  *((_DWORD *)&ListEntry[1].Next + 2) += v9;
  ListEntry[2].Next = HeaderData;
  HIDWORD(ListEntry[1].Next) = v10;
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) += v9;
  _InterlockedExchangeAdd64(&ReassemblySize, v9);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
  TcpTcbReassemblyInsertSackBlock(a1);
LABEL_23:
  TcpTcbSetReassembly(a1, 1);
  if ( (*(_BYTE *)(a1 + 584) & 0x20) != 0 )
  {
    v45 = TcpTcbTotalReassembly(a1);
    v46 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL);
    if ( *(_DWORD *)(v46 + 32) < v45 )
      *(_DWORD *)(v46 + 32) = v45;
  }
  return 0LL;
}
