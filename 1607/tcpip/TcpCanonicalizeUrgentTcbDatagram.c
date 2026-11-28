/*
 * XREFs of TcpCanonicalizeUrgentTcbDatagram @ 0x1C0131ABC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C000D00C (TcpTcbReassemblyRetrieveSegments.c)
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C008C2C4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpFindUrgentBoundary @ 0x1C0132138 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpCanonicalizeUrgentTcbDatagram(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  unsigned int UrgentBoundary; // eax
  unsigned int v11; // esi
  unsigned int v13; // r13d
  ULONG v14; // ebx
  __int64 v15; // rdi
  unsigned int v16; // r12d
  ULONG v17; // ecx
  __int64 v18; // rcx
  ULONG v19; // eax
  _QWORD *v20; // rbx
  __int64 v21; // rax

  UrgentBoundary = TcpFindUrgentBoundary(a1, a5, a4);
  v11 = UrgentBoundary;
  if ( a5 == UrgentBoundary )
    return a4 + (unsigned int)TcpTcbReassemblyRetrieveSegments(a1, a2, (_QWORD **)a3, a5, a4 + a5, a6);
  v13 = a4 + a5;
  v14 = UrgentBoundary - a5;
  v15 = *a2;
  v16 = UrgentBoundary - a5;
  while ( 1 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(v15 + 8) + 24LL);
    if ( v17 > v14 )
      break;
    v15 = *(_QWORD *)v15;
    v14 -= v17;
  }
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v15 + 8), v14);
  TcpTcbReassemblyInsertSegment(a1, v15, v11, *a6 & 0xFE);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v15 + 8), v14, 0);
  v18 = *(_QWORD *)(v15 + 8);
  *a3 = v15;
  v19 = *(_DWORD *)(v18 + 24) - v14;
  *(_DWORD *)(v18 + 24) -= v19;
  *(_DWORD *)(v18 + 88) += v19;
  v20 = *(_QWORD **)v15;
  *(_QWORD *)v15 = 0LL;
  while ( v20 )
  {
    TcpTcbReassemblyInsertSegment(a1, (__int64)v20, v11, *a6 & 0xFE);
    v21 = v20[1];
    v20 = (_QWORD *)*v20;
    v11 += *(_DWORD *)(v21 + 24);
  }
  if ( (*a6 & 1) != 0 )
  {
    *a6 &= ~1u;
    TcpTcbReassemblyInsertSegment(a1, 0LL, v13, 1);
  }
  return v16;
}
