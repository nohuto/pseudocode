/*
 * XREFs of TcpCanonicalizeUrgentTcbDatagram @ 0x1C012FED4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0094DBC (TcpTcbReassemblyInsertSegment.c)
 *     TcpFindUrgentBoundary @ 0x1C0130564 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpCanonicalizeUrgentTcbDatagram(
        unsigned __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  unsigned int UrgentBoundary; // esi
  int v11; // r11d
  unsigned int v13; // r13d
  ULONG v14; // ebx
  unsigned int v15; // r12d
  ULONG v16; // ecx
  __int64 v17; // rcx
  ULONG v18; // eax
  _QWORD *v19; // rbx
  __int64 v20; // rax

  UrgentBoundary = TcpFindUrgentBoundary(a1, a5, a4);
  if ( v11 == UrgentBoundary )
    return a4 + (unsigned int)TcpTcbReassemblyRetrieveSegments(a1, (__int64 *)a2, (_QWORD **)a3, v11, a4 + v11, a6);
  v13 = a4 + v11;
  v14 = UrgentBoundary - v11;
  v15 = UrgentBoundary - v11;
  while ( 1 )
  {
    a2 = *(_QWORD *)a2;
    v16 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    if ( v16 > v14 )
      break;
    v14 -= v16;
  }
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v14);
  TcpTcbReassemblyInsertSegment(a1, a2, UrgentBoundary, *a6 & 0xFE);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v14, 0);
  v17 = *(_QWORD *)(a2 + 8);
  *a3 = a2;
  v18 = *(_DWORD *)(v17 + 24) - v14;
  *(_DWORD *)(v17 + 24) -= v18;
  *(_DWORD *)(v17 + 88) += v18;
  v19 = *(_QWORD **)a2;
  *(_QWORD *)a2 = 0LL;
  while ( v19 )
  {
    TcpTcbReassemblyInsertSegment(a1, (__int64)v19, UrgentBoundary, *a6 & 0xFE);
    v20 = v19[1];
    v19 = (_QWORD *)*v19;
    UrgentBoundary += *(_DWORD *)(v20 + 24);
  }
  if ( (*a6 & 1) != 0 )
  {
    *a6 &= ~1u;
    TcpTcbReassemblyInsertSegment(a1, 0LL, v13, 1);
  }
  return v15;
}
