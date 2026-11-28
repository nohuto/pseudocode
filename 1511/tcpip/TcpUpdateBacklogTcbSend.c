/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C0074960
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qqqqq @ 0x1C0120D84 (Template_qqqqq.c)
 *     Template_qqqq @ 0x1C0127550 (Template_qqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C012D24C (TcpComputeBacklogTcbSend.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  unsigned __int8 v5; // al
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  char v10; // bl
  LONG v11; // eax
  int v12; // ecx
  char StateEvent; // bl
  char v14; // al
  int v15; // ecx
  char v16; // cl
  int v17; // eax
  char v18; // dl
  int v19; // ecx
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      {
        v21 = 0LL;
        v20 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v14 = KeReadStateEvent(LowMemoryEvent);
        Template_qqqq(v15, (unsigned int)&TCP_ISB_BEGIN_THROTTLE, (unsigned int)&v20, 0, 0, v14, StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v21 = 0LL;
      v20 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v12, (unsigned int)&TCP_ISB_END_THROTTLE, (unsigned int)&v20, v11, v10, 0, 0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(_BYTE *)(a1 + 566);
  if ( v5 )
  {
    v6 = *(unsigned int *)(a1 + 152);
    v7 = v6 & ~((v5 << 10) - 1);
    if ( *(_DWORD *)(a1 + 160) <= v7 )
      return;
    *(_DWORD *)(a1 + 160) = v7;
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a1 + 165) )
  {
    v6 = *(unsigned int *)(a1 + 152);
    do
    {
      v8 = *(unsigned __int8 *)(a1 + 165);
      v9 = TcpBackLogRange[v8 - 1];
      if ( (unsigned __int8)v8 >= 2u )
        v9 += TcpBackLogRange[*(unsigned __int8 *)(a1 + 165) - 2];
      if ( (unsigned int)v6 >= v9 >> 1 )
        break;
      v16 = v8 - 1;
      v2 = 1;
      *(_BYTE *)(a1 + 165) = v16;
    }
    while ( v16 );
    if ( v2 )
    {
LABEL_9:
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v20 = a1;
        v21 = 0LL;
        v17 = TcpComputeBacklogTcbSend(a1, v6);
        Template_qqqqq(
          v19,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v20,
          v17,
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
