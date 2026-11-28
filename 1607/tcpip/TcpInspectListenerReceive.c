/*
 * XREFs of TcpInspectListenerReceive @ 0x1C0132194
 * Callers:
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0092FC0 (InetInspectCreateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetInspectAccept @ 0x1C0118354 (InetInspectAccept.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 */

__int64 __fastcall TcpInspectListenerReceive(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  _QWORD v14[2]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  if ( a1[5] == a3 )
  {
    v9 = a1[32];
  }
  else if ( a3 == a1[35] )
  {
    v9 = a1[34];
  }
  else
  {
    v9 = 0LL;
  }
  v14[0] = v9;
  v14[1] = *a4;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(a3 + 48) + 56LL))(v14)
    || (unsigned int)InetInspectCreateEndpoint(
                       a1[10],
                       *(_WORD *)(a3 + 24),
                       1,
                       6,
                       a1[6],
                       a1[21],
                       0LL,
                       0LL,
                       (PSLIST_ENTRY *)&v15) )
  {
    return 0LL;
  }
  v11 = v15;
  v12 = InetInspectReceiveTcpDatagram(
          v15,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          *a4,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v12 != 1 )
  {
    if ( !v12 )
      TcpDiscardReceive(a3, *a4, *(_QWORD *)*a4, 0, 0);
LABEL_12:
    InetInspectCleanupEndpoint(v11);
    return 0LL;
  }
  v13 = InetInspectAccept(
          v11,
          *(_QWORD *)(*a4 + 32),
          *(_WORD *)(a2 + 2),
          *(unsigned int **)(*a4 + 24),
          *(_DWORD *)(*a4 + 20),
          *(_WORD *)a2,
          *(_DWORD *)(*a4 + 48),
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          *a4,
          a5,
          *(_WORD *)(a3 + 24));
  if ( v13 != 1 )
  {
    if ( v13 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a4 + 8) + 140LL) = -1073741790;
    goto LABEL_12;
  }
  return v11;
}
