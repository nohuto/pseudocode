/*
 * XREFs of TcpCanonicalizeUrgentTcbDatagram @ 0x1C012B370
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00513B8 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0052158 (TcpTcbReassemblyInsertSegment.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     TcpFindUrgentBoundary @ 0x1C012B9EC (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpCanonicalizeUrgentTcbDatagram(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  unsigned int UrgentBoundary; // eax
  int v11; // r11d
  unsigned int v12; // esi
  unsigned int v14; // r13d
  ULONG v15; // ebx
  unsigned int v16; // r12d
  ULONG v17; // ecx
  __int64 v18; // rcx
  ULONG v19; // eax
  _QWORD *v20; // rbx
  __int64 v21; // rax

  UrgentBoundary = TcpFindUrgentBoundary(a1, a5, a4);
  v12 = UrgentBoundary;
  if ( v11 == UrgentBoundary )
    return a4 + (unsigned int)TcpTcbReassemblyRetrieveSegments(a1, (__int64 *)a2, (_QWORD **)a3, v11, a4 + v11, a6);
  v14 = a4 + v11;
  v15 = UrgentBoundary - v11;
  v16 = UrgentBoundary - v11;
  while ( 1 )
  {
    a2 = *(_QWORD *)a2;
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    if ( v17 > v15 )
      break;
    v15 -= v17;
  }
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v15);
  TcpTcbReassemblyInsertSegment(a1, a2, v12, *a6 & 0xFE);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v15, 0);
  v18 = *(_QWORD *)(a2 + 8);
  *a3 = a2;
  v19 = *(_DWORD *)(v18 + 24) - v15;
  *(_DWORD *)(v18 + 24) -= v19;
  *(_DWORD *)(v18 + 88) += v19;
  v20 = *(_QWORD **)a2;
  *(_QWORD *)a2 = 0LL;
  while ( v20 )
  {
    TcpTcbReassemblyInsertSegment(a1, (__int64)v20, v12, *a6 & 0xFE);
    v21 = v20[1];
    v20 = (_QWORD *)*v20;
    v12 += *(_DWORD *)(v21 + 24);
  }
  if ( (*a6 & 1) != 0 )
  {
    *a6 &= ~1u;
    TcpTcbReassemblyInsertSegment(a1, 0LL, v14, 1);
  }
  return v16;
}
