/*
 * XREFs of TcpInspectListenerReceive @ 0x1C012BA1C
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C012BCC4 (TcpSynTcbReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C0042BE0 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A81D0 (InetInspectCreateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     InetInspectAccept @ 0x1C0113B28 (InetInspectAccept.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
 */

__int64 __fastcall TcpInspectListenerReceive(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  _QWORD v14[2]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 40) == a3 )
  {
    v9 = *(_QWORD *)(a1 + 256);
  }
  else if ( a3 == *(_QWORD *)(a1 + 280) )
  {
    v9 = *(_QWORD *)(a1 + 272);
  }
  else
  {
    v9 = 0LL;
  }
  v14[0] = v9;
  v14[1] = *a4;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(a3 + 48) + 56LL))(v14)
    || (unsigned int)InetInspectCreateEndpoint(
                       *(_QWORD *)(a1 + 80),
                       *(_WORD *)(a3 + 24),
                       1,
                       6,
                       *(struct _KPROCESS **)(a1 + 48),
                       *(struct _KTHREAD **)(a1 + 168),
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
