/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C005DDE4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01366B0 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C005D594 (TcpTcbReassemblyInsertNetBufferList.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00A6AA0 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00A8168 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00AA420 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00AA574 (TcpTcbReassemblyInsertSackBlock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 *v4; // r13
  __int64 *v8; // rdx
  __int64 i; // r14
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  int v12; // r8d
  unsigned int v13; // r12d
  int v14; // ecx
  int v15; // ecx
  __int64 result; // rax
  int v17; // edx
  unsigned int v18; // ebx
  unsigned int v19; // r12d
  PVOID PoolWithTagPriority; // rax
  int v21; // ebx
  __int64 v22; // rax
  char v23; // [rsp+40h] [rbp-58h]
  _QWORD v24[2]; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0LL;
  v23 = a4;
  if ( !*(_QWORD *)(a1 + 704) )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
    *(_QWORD *)(a1 + 704) = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return 3221225495LL;
    memset(PoolWithTagPriority, 0, 0x38uLL);
    a4 = v23;
  }
  v8 = *(__int64 **)(a1 + 704);
  i = v8[1];
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !i )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = a3 + v10;
  v12 = *(_DWORD *)(i + 20);
  v13 = v12 + *(_DWORD *)(i + 24);
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = a3 + v14;
  if ( (*(_BYTE *)(i + 16) & 1) != 0 && (int)(v15 - v13) > 0 || (a4 & 1) != 0 && (int)(v15 - v13) < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v24[0] = a1;
      v24[1] = 0LL;
      McTemplateK0pqqzq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_REASSEMBLY,
        (unsigned int)v24,
        a1,
        *(_DWORD *)(a1 + 124),
        0,
        (__int64)L"Reassembly conflict",
        0);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v12) < 0 )
  {
    for ( i = *v8; ; i = *(_QWORD *)i )
    {
      while ( 1 )
      {
        if ( !i )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)i, v23);
        v17 = *(_DWORD *)(i + 20);
        v18 = a3 + v10;
        v19 = v17 + *(_DWORD *)(i + 24);
        if ( (int)(a3 - v17) >= 0 )
          break;
        if ( (int)(v18 - v17) <= 0 )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)i, v23);
        if ( (int)(v18 - v19) <= 0 )
        {
          v21 = v18 - v17;
          TcpTcbReassemblySetDsack(a1);
          v22 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v22 + 24) -= v21;
          *(_DWORD *)(v22 + 88) += v21;
          v10 -= v21;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)i, v23);
        }
        TcpTcbReassemblySetDsack(a1);
        result = TcpTcbReassemblyInsertNetBufferList(
                   a1,
                   a2,
                   a3,
                   *(_DWORD *)(i + 20) - a3,
                   (__int64)v4,
                   (PSLIST_ENTRY)i,
                   0);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v19 - a3);
        v10 -= v19 - a3;
        a3 = v19;
        if ( v4 )
          i = *v4;
        else
          i = **(_QWORD **)(a1 + 704);
      }
      if ( (int)(v18 - v19) <= 0 )
        break;
      if ( (int)(a3 - v19) < 0 )
      {
        TcpTcbReassemblySetDsack(a1);
        NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v19 - a3);
        v10 -= v19 - a3;
        a3 = v19;
      }
      v4 = (__int64 *)i;
    }
    TcpTcbReassemblySetDsack(a1);
    goto LABEL_35;
  }
  if ( (int)(v11 - v13) <= 0 )
  {
    if ( v10 )
      TcpTcbReassemblySetDsack(a1);
    if ( v11 == v13 && (v23 & 1) != 0 )
      *(_BYTE *)(i + 16) |= 1u;
LABEL_35:
    TcpTcbReassemblyRemoveSackBlock(a1, i);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  if ( (int)(a3 - v13) < 0 )
  {
    if ( !a2 )
      return 3221225473LL;
    TcpTcbReassemblySetDsack(a1);
    NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v13 - a3);
    v10 -= v13 - a3;
    a3 = v13;
  }
  return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, i, 0LL, v23);
}
