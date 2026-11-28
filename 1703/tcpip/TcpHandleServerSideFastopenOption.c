/*
 * XREFs of TcpHandleServerSideFastopenOption @ 0x1C011D8A4
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C003FEB0 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 *     TcpGenerateFastopenCookie @ 0x1C011D5F0 (TcpGenerateFastopenCookie.c)
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  __int64 v9; // rcx
  __int64 v10; // rdx
  _BYTE *v11; // rax
  _BYTE *PoolWithTag; // rax
  GUID v13; // [rsp+30h] [rbp-48h] BYREF
  __int128 Source1; // [rsp+40h] [rbp-38h] BYREF
  char v15; // [rsp+50h] [rbp-28h]

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
    *(_QWORD *)(a1 + 504) = PoolWithTag;
    if ( !PoolWithTag )
      return;
    if ( TcpGenerateFastopenCookie(PoolWithTag, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 504), 0x43466354u);
      *(_QWORD *)(a1 + 504) = 0LL;
      return;
    }
LABEL_17:
    TcpTcbChangeFastopenState(a1, 2);
    return;
  }
  v9 = (unsigned __int16)(PartitionMask & *(_WORD *)(a1 + 56));
  if ( *((_DWORD *)PartitionTable + 38 * v9 + 33) > (unsigned int)SynRcvdLimit )
  {
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v9 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        if ( (dword_1C01E4FD8 & 0x40000) != 0 )
        {
          *(_QWORD *)v13.Data4 = 0LL;
          *(_QWORD *)&v13.Data1 = a1;
          Template_pq(v9, &TCP_FASTOPEN_SYN_RCVD_LIMIT, &v13, a1, SynRcvdLimit);
        }
      }
    }
    ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
    return;
  }
  if ( TcpGenerateFastopenCookie(&Source1, a4, a5, a6) < 0 )
    return;
  v10 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v10 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v10 + 2), 8uLL) == 8 )
  {
    TcpTcbChangeFastopenState(a1, 1);
    ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 84);
    return;
  }
  v11 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
  *(_QWORD *)(a1 + 504) = v11;
  if ( v11 )
  {
    *(_OWORD *)v11 = Source1;
    v11[16] = v15;
    goto LABEL_17;
  }
}
