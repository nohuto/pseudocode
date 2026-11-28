/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C001981C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqqqq @ 0x1C0127110 (Template_qqqqq.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C013581C (TcpComputeBacklogTcbSend.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  unsigned __int8 v5; // al
  unsigned int v6; // r10d
  int v7; // r8d
  unsigned int v8; // edx
  char v9; // bl
  LONG v10; // eax
  int v11; // ecx
  char StateEvent; // bl
  char v13; // al
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // eax
  int v17; // ecx
  char v18; // r10
  char v19; // r8
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      {
        v21 = 0LL;
        v20 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        Template_qqqq(v14, (unsigned int)&TCP_ISB_BEGIN_THROTTLE, (unsigned int)&v20, 0, 0, v13, StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v21 = 0LL;
      v20 = a1;
      v9 = KeReadStateEvent(HighPagedPoolEvent);
      v10 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v11, (unsigned int)&TCP_ISB_END_THROTTLE, (unsigned int)&v20, v10, v9, 0, 0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(_BYTE *)(a1 + 574);
  if ( v5 )
  {
    v15 = *(_DWORD *)(a1 + 148) & ~((v5 << 10) - 1);
    if ( *(_DWORD *)(a1 + 156) <= v15 )
      return;
    *(_DWORD *)(a1 + 156) = v15;
    goto LABEL_29;
  }
  if ( *(_BYTE *)(a1 + 161) )
  {
    v6 = *(_DWORD *)(a1 + 148);
    do
    {
      v7 = *(unsigned __int8 *)(a1 + 161);
      v8 = TcpBackLogRange[v7 - 1];
      if ( (unsigned __int8)v7 >= 2u )
        v8 += TcpBackLogRange[*(unsigned __int8 *)(a1 + 161) - 2];
      if ( v6 >= v8 >> 1 )
        break;
      v19 = v7 - 1;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v19;
    }
    while ( v19 );
    if ( v2 )
    {
LABEL_29:
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v20 = a1;
        v21 = 0LL;
        v16 = TcpComputeBacklogTcbSend(a1);
        Template_qqqqq(
          v17,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v20,
          v16,
          *(_DWORD *)(a1 + 192),
          v18,
          *(_DWORD *)(a1 + 264),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
