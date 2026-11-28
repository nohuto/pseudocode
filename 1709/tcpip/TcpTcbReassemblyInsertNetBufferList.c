/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C005D594
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C005DDE4 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 *     TcpComputeLogarithm @ 0x1C0094204 (TcpComputeLogarithm.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00A6AA0 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00A7DA0 (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C00A8BBC (TcpTcbReassemblyAllocateHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C011F9DC (TcpTcbTotalReassembly.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C0132E08 (TcpTcbReassemblyFreeHeaderData.c)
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
  int v9; // r15d
  SIZE_T v10; // r12
  _SLIST_ENTRY *PoolWithTagPriority; // rbp
  char v13; // cl
  unsigned int v14; // ecx
  __int64 v15; // rbp
  unsigned int v16; // r15d
  _SLIST_ENTRY *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned int v23; // ecx
  __int64 v24; // r13
  _SLIST_ENTRY *v25; // rax
  unsigned int v26; // r8d
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r13
  PSLIST_ENTRY v31; // r15
  _SLIST_ENTRY **v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rax
  _QWORD *v42; // rcx
  unsigned int v43; // r8d
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rbp
  __int64 v48; // rdx
  __int64 (__fastcall *v49)(__int64, __int64, __int64, __int64); // rax
  __int64 v50; // r8
  __int64 v51; // rcx
  _SLIST_ENTRY *HeaderData; // rax
  int v53; // ecx
  unsigned __int8 v54; // al
  unsigned int v55; // eax
  __int64 v56; // rdx
  char v57[8]; // [rsp+50h] [rbp-48h] BYREF
  char v58[64]; // [rsp+58h] [rbp-40h] BYREF
  int v60; // [rsp+B0h] [rbp+18h]
  int v61; // [rsp+C0h] [rbp+28h]

  v60 = a3;
  v9 = a3;
  v10 = a4;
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
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
    {
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v14 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v14 = 48;
    v15 = *(_QWORD *)(a1 + 704);
    v16 = *(unsigned __int16 *)(v15 + 32);
    if ( v16 > v14 )
    {
      if ( (unsigned __int16)v16 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 360)) )
        goto LABEL_102;
    }
    else if ( *(_DWORD *)(v15 + 28) + 1 <= v14 )
    {
LABEL_10:
      PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              0x18uLL,
                                              0x48526354u,
                                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        return 3221225495LL;
      v17 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v10, 0x42526354u, LowPoolPriority);
      PoolWithTagPriority[1].Next = v17;
      if ( !v17 )
        goto LABEL_109;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v17,
        v10,
        v57);
      *((_DWORD *)&PoolWithTagPriority->Next + 2) = v10;
      PoolWithTagPriority->Next = 0LL;
      **(_QWORD **)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(a5 + 24) += v10;
      *(_QWORD *)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) += v10;
      _InterlockedExchangeAdd64(&ReassemblySize, v10);
      v9 = v60;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v15 + 24) < 96 * (*(_DWORD *)(v15 + 28) + 2 * v16) + 224 && (int)v10 < 96 )
    {
LABEL_106:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x1000) == 0 )
        return 3221225626LL;
      goto LABEL_95;
    }
    goto LABEL_10;
  }
LABEL_14:
  if ( !ListEntry || v9 + (_DWORD)v10 != HIDWORD(ListEntry[1].Next) )
  {
    if ( v13 )
    {
      v18 = *(_QWORD *)(a1 + 704);
      v19 = 0LL;
      v20 = *(_QWORD *)(v18 + 16);
      v21 = v20;
      if ( v20 )
      {
        do
        {
          if ( v21 == a5 )
            break;
          v19 = v21;
          v21 = *(_QWORD *)(v21 + 8);
        }
        while ( v21 );
        if ( v21 )
        {
          if ( v19 )
            *(_QWORD *)(v19 + 8) = *(_QWORD *)(a5 + 8);
          else
            *(_QWORD *)(v18 + 16) = *(_QWORD *)(v20 + 8);
        }
      }
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = a5;
      }
      goto LABEL_23;
    }
    if ( v10 + ReassemblySize > ReassemblyLimit )
    {
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v23 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v23 = 48;
    v24 = *(_QWORD *)(a1 + 704);
    v61 = *(unsigned __int16 *)(v24 + 32);
    if ( v61 + 1 <= v23 )
    {
      if ( *(_DWORD *)(v24 + 28) + 1 <= v23 )
      {
LABEL_32:
        if ( !(_DWORD)v10 )
        {
LABEL_36:
          v26 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v27 = *(_DWORD *)ReassemblyPool - 1;
          if ( v26 < *(_DWORD *)ReassemblyPool )
            v27 = v26;
          v28 = v27;
          v29 = *((_QWORD *)ReassemblyPool + 4);
          v30 = *(_QWORD *)(v29 + 8 * v28);
          if ( !*(_BYTE *)(v30 + 112) )
            PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(v29 + 8 * v28));
          ++*(_DWORD *)(v30 + 20);
          v31 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v30);
          if ( v31
            || (v48 = *(unsigned int *)(v30 + 44),
                v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v30 + 48),
                v50 = *(unsigned int *)(v30 + 40),
                v51 = *(unsigned int *)(v30 + 36),
                ++*(_DWORD *)(v30 + 24),
                (v31 = (PSLIST_ENTRY)v49(v51, v48, v50, v30)) != 0LL) )
          {
            memset(v31, 0, 0x30uLL);
            HIDWORD(v31[1].Next) = v60;
            LOBYTE(v31[1].Next) |= a7;
            *((_DWORD *)&v31[1].Next + 2) = v10;
            v31[2].Next = PoolWithTagPriority;
            *((_QWORD *)&v31[2].Next + 1) = PoolWithTagPriority;
            v31->Next = ListEntry;
            if ( a5 )
              *(_QWORD *)a5 = v31;
            else
              **(_QWORD **)(a1 + 704) = v31;
            *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) += v10;
            _InterlockedExchangeAdd64(&ReassemblySize, v10);
            if ( PoolWithTagPriority )
              ++*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
            ++*(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL);
            if ( *((_DWORD *)&v31[1].Next + 2) )
            {
              *((_QWORD *)&v31->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL);
              *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = v31;
            }
            if ( !ListEntry )
              *(_QWORD *)(*(_QWORD *)(a1 + 704) + 8LL) = v31;
            goto LABEL_23;
          }
          if ( PoolWithTagPriority )
            TcpTcbReassemblyFreeHeaderData(PoolWithTagPriority);
          return 3221225495LL;
        }
        PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                                (POOL_TYPE)512,
                                                0x18uLL,
                                                0x48526354u,
                                                LowPoolPriority);
        if ( !PoolWithTagPriority )
          return 3221225495LL;
        v25 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v10, 0x42526354u, LowPoolPriority);
        PoolWithTagPriority[1].Next = v25;
        if ( v25 )
        {
          RtlCopyMdlToBuffer(
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
            *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
            v25,
            v10,
            v58);
          *((_DWORD *)&PoolWithTagPriority->Next + 2) = v10;
          PoolWithTagPriority->Next = 0LL;
          goto LABEL_36;
        }
LABEL_109:
        ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
        return 3221225495LL;
      }
      v53 = *(unsigned __int16 *)(v24 + 32);
      goto LABEL_88;
    }
    v54 = TcpComputeLogarithm(*(unsigned int *)(a1 + 360));
    v53 = v61;
    if ( v61 + 1 <= (unsigned int)v54 )
    {
LABEL_88:
      if ( *(_DWORD *)(v24 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v24 + 28) + 2 * v53) + 224) || (int)v10 >= 288 )
        goto LABEL_32;
      goto LABEL_106;
    }
LABEL_102:
    _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x1000) == 0 )
      return 3221225626LL;
LABEL_95:
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
  if ( !v13 )
  {
    if ( (unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v10) )
    {
      HeaderData = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(a2, (unsigned int)v10);
      if ( HeaderData )
      {
        HeaderData->Next = ListEntry[2].Next;
        LOBYTE(ListEntry[1].Next) |= a7;
        *((_DWORD *)&ListEntry[1].Next + 2) += v10;
        ListEntry[2].Next = HeaderData;
        HIDWORD(ListEntry[1].Next) = v9;
        *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) += v10;
        _InterlockedExchangeAdd64(&ReassemblySize, v10);
        ++*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
        TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
        if ( *((_DWORD *)&ListEntry[1].Next + 2) )
        {
          *((_QWORD *)&ListEntry->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL);
          *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = ListEntry;
        }
        goto LABEL_23;
      }
      return 3221225495LL;
    }
    return 3221225626LL;
  }
  v32 = *(_SLIST_ENTRY ***)(a5 + 40);
  *(_QWORD *)a5 = ListEntry->Next;
  *v32 = ListEntry[2].Next;
  v33 = 0LL;
  *(_QWORD *)(a5 + 40) = *((_QWORD *)&ListEntry[2].Next + 1);
  *(_DWORD *)(a5 + 24) += *((_DWORD *)&ListEntry[1].Next + 2);
  *(_BYTE *)(a5 + 16) |= LOBYTE(ListEntry[1].Next);
  v34 = *(_QWORD *)(a1 + 704);
  v35 = *(_QWORD *)(v34 + 16);
  v36 = v35;
  if ( v35 )
  {
    do
    {
      if ( v36 == a5 )
        break;
      v33 = v36;
      v36 = *(_QWORD *)(v36 + 8);
    }
    while ( v36 );
    if ( v36 )
    {
      if ( v33 )
        *(_QWORD *)(v33 + 8) = *(_QWORD *)(a5 + 8);
      else
        *(_QWORD *)(v34 + 16) = *(_QWORD *)(v35 + 8);
    }
  }
  v37 = *(_QWORD *)(a1 + 704);
  v38 = 0LL;
  v39 = *(_QWORD *)(v37 + 16);
  v40 = v39;
  if ( v39 )
  {
    do
    {
      if ( (PSLIST_ENTRY)v40 == ListEntry )
        break;
      v38 = v40;
      v40 = *(_QWORD *)(v40 + 8);
    }
    while ( v40 );
    if ( v40 )
    {
      if ( v38 )
        *(_QWORD *)(v38 + 8) = *((_QWORD *)&ListEntry->Next + 1);
      else
        *(_QWORD *)(v37 + 16) = *(_QWORD *)(v39 + 8);
    }
  }
  if ( *(_DWORD *)(a5 + 24) )
  {
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = a5;
  }
  v41 = *(_QWORD *)(a1 + 704);
  if ( *(PSLIST_ENTRY *)(v41 + 8) == ListEntry )
    *(_QWORD *)(v41 + 8) = a5;
  v42 = ReassemblyPool;
  *((_QWORD *)&ListEntry[2].Next + 1) = 0LL;
  ListEntry[2].Next = 0LL;
  v43 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v44 = *(_DWORD *)v42 - 1;
  if ( v43 < *(_DWORD *)v42 )
    v44 = v43;
  v45 = v44;
  v46 = v42[4];
  v47 = *(_QWORD *)(v46 + 8 * v45);
  if ( !*(_BYTE *)(v47 + 112) )
    PplpLazyInitializeLookasideList((__int64)v42, *(_QWORD *)(v46 + 8 * v45));
  ++*(_DWORD *)(v47 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v47) >= *(_WORD *)(v47 + 16) )
  {
    ++*(_DWORD *)(v47 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v47 + 56))(ListEntry, v47);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v47, ListEntry);
  }
  --*(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL);
LABEL_23:
  LOBYTE(v18) = 1;
  TcpTcbSetReassembly(a1, v18);
  if ( (*(_BYTE *)(a1 + 584) & 0x20) != 0 )
  {
    v55 = TcpTcbTotalReassembly(a1);
    v56 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL);
    if ( *(_DWORD *)(v56 + 32) < v55 )
      *(_DWORD *)(v56 + 32) = v55;
  }
  return 0LL;
}
