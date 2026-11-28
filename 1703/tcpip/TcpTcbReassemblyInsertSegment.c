/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C0094DBC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012FED4 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0095064 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00956B4 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C00957B0 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C0095800 (TcpTcbReassemblyInsertSackBlock.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B7614 (TcpTcbReassemblySetDsack.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(unsigned __int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 **v4; // r13
  __int64 **v8; // r8
  __int64 *i; // r14
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  int v12; // r10d
  unsigned int v13; // r12d
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // r8
  unsigned int v21; // r12d
  unsigned int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // [rsp+30h] [rbp-68h]
  char v26; // [rsp+40h] [rbp-58h]
  __int128 v27; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0LL;
  v26 = a4;
  if ( !*(_QWORD *)(a1 + 704) )
  {
    result = TcpTcbReassemblyAllocateState(a1);
    if ( (_DWORD)result )
      return result;
    a4 = v26;
  }
  v8 = *(__int64 ***)(a1 + 704);
  i = v8[1];
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !i )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = a3 + v10;
  v12 = *((_DWORD *)i + 5);
  v13 = v12 + *((_DWORD *)i + 6);
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = a3 + v14;
  v16 = v12 + *((_DWORD *)i + 6);
  if ( (i[2] & 1) != 0 && v15 - v16 > 0 || (a4 & 1) != 0 && v15 - v16 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v24 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v27 = a1;
          Template_pqqzq(v24, &TCP_FLUSH_REASSEMBLY, &v27, a1, *(_DWORD *)(a1 + 124), 0, L"Reassembly conflict", 0);
        }
      }
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v12) < 0 )
  {
    for ( i = *v8; ; i = (__int64 *)*i )
    {
      while ( 1 )
      {
        if ( !i )
          goto LABEL_19;
        v18 = *((unsigned int *)i + 5);
        v19 = a3 + v10;
        v20 = *((unsigned int *)i + 6);
        v21 = v18 + v20;
        if ( (int)(a3 - v18) >= 0 )
          break;
        if ( (int)(v19 - v18) <= 0 )
          goto LABEL_19;
        if ( (int)(v19 - v21) <= 0 )
        {
          v22 = v19 - v18;
          TcpTcbReassemblySetDsack(a1, v18, v22);
          v23 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v23 + 24) -= v22;
          *(_DWORD *)(v23 + 88) += v22;
          v10 -= v22;
LABEL_19:
          LOBYTE(v25) = v26;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v4, i, v25);
        }
        TcpTcbReassemblySetDsack(a1, v18, v20);
        LOBYTE(v25) = 0;
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, *((_DWORD *)i + 5) - a3, v4, i, v25);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
        if ( v4 )
          i = *v4;
        else
          i = **(__int64 ***)(a1 + 704);
      }
      if ( (int)(v19 - v21) <= 0 )
        break;
      if ( (int)(a3 - v21) < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v21 - a3);
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
      }
      v4 = (__int64 **)i;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    goto LABEL_35;
  }
  if ( (int)(v11 - v13) <= 0 )
  {
    if ( v10 )
      TcpTcbReassemblySetDsack(a1, a3, v10);
    if ( v11 == v13 && (v26 & 1) != 0 )
      *((_BYTE *)i + 16) |= 1u;
LABEL_35:
    TcpTcbReassemblyRemoveSackBlock(a1, i);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  if ( (int)(a3 - v13) < 0 )
  {
    if ( !a2 )
      return 3221225473LL;
    TcpTcbReassemblySetDsack(a1, a3, v13 - a3);
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v13 - a3);
    v10 -= v13 - a3;
    a3 = v13;
  }
  return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, i, 0LL, v26);
}
