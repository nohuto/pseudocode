/*
 * XREFs of TcpHandleServerSideFastopenOption @ 0x1C011F28C
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 *     TcpGenerateFastopenCookie @ 0x1C011EFE0 (TcpGenerateFastopenCookie.c)
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rdx
  _BYTE *v12; // rax
  _BYTE *PoolWithTag; // rax
  int v14; // ecx
  __int64 v15; // [rsp+20h] [rbp-40h]
  int v16; // [rsp+28h] [rbp-38h]
  unsigned __int128 v17; // [rsp+30h] [rbp-30h] BYREF
  __int128 Source1; // [rsp+40h] [rbp-20h] BYREF
  char v19; // [rsp+50h] [rbp-10h]

  v9 = (*(unsigned __int16 *)(a1 + 122) >> 1) & 0xF;
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
    *(_QWORD *)(a1 + 472) = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_19;
    if ( TcpGenerateFastopenCookie(PoolWithTag, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 472), 0x43466354u);
      *(_QWORD *)(a1 + 472) = 0LL;
      goto LABEL_19;
    }
    goto LABEL_17;
  }
  v10 = (unsigned __int64)(unsigned __int16)(PartitionMask & *(_WORD *)(a1 + 56)) << 7;
  if ( *(_DWORD *)((char *)PartitionTable + v10 + 108) <= (unsigned int)SynRcvdLimit )
  {
    if ( TcpGenerateFastopenCookie(&Source1, a4, a5, a6) < 0 )
      goto LABEL_19;
    v11 = *(_QWORD *)(a2 + 32);
    if ( *(_BYTE *)(v11 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v11 + 2), 8uLL) == 8 )
    {
      *(_WORD *)(a1 + 122) = *(_WORD *)(a1 + 122) & 0xFFE1 | 2;
      ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 84);
      goto LABEL_19;
    }
    v12 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
    *(_QWORD *)(a1 + 472) = v12;
    if ( !v12 )
      goto LABEL_19;
    *(_OWORD *)v12 = Source1;
    v12[16] = v19;
LABEL_17:
    *(_WORD *)(a1 + 122) = *(_WORD *)(a1 + 122) & 0xFFE1 | 4;
    goto LABEL_19;
  }
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (dword_1C01CFF38 & 0x40000) != 0 )
  {
    v17 = (unsigned __int64)a1;
    Template_pq(v10, &TCP_FASTOPEN_SYN_RCVD_LIMIT, (const GUID *)&v17, a1, SynRcvdLimit);
  }
  ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
LABEL_19:
  v14 = (*(unsigned __int16 *)(a1 + 122) >> 1) & 0xF;
  if ( v9 != v14
    && dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v16 = (*(unsigned __int16 *)(a1 + 122) >> 1) & 0xF;
    v17 = (unsigned __int64)a1;
    LODWORD(v15) = v9;
    Template_pqq(v14, &TCP_FASTOPEN_STATE_CHANGE, (const GUID *)&v17, a1, v15, v16);
  }
}
