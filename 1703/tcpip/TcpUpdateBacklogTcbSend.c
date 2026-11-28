/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C006528C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpComputeBacklogTcbSend @ 0x1C0132B90 (TcpComputeBacklogTcbSend.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  __int64 v5; // rdx
  unsigned __int8 v6; // al
  unsigned int v7; // r10d
  int v8; // r8d
  unsigned int v9; // edx
  unsigned int v10; // eax
  char v11; // bl
  LONG v12; // eax
  int v13; // ecx
  char StateEvent; // bl
  char v15; // al
  int v16; // ecx
  char v17; // r8
  int v18; // eax
  int v19; // ecx
  char v20; // r10
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      {
        v22 = 0LL;
        v21 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v15 = KeReadStateEvent(LowMemoryEvent);
        Template_qqqq(v16, (unsigned int)&TCP_ISB_BEGIN_THROTTLE, (unsigned int)&v21, 0, 0, v15, StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v22 = 0LL;
      v21 = a1;
      v11 = KeReadStateEvent(HighPagedPoolEvent);
      v12 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v13, (unsigned int)&TCP_ISB_END_THROTTLE, (unsigned int)&v21, v12, v11, 0, 0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v6 = *(_BYTE *)(a1 + 598);
  if ( v6 )
  {
    v10 = *(_DWORD *)(a1 + 148) & ~((v6 << 10) - 1);
    if ( *(_DWORD *)(a1 + 156) <= v10 )
      return;
    *(_DWORD *)(a1 + 156) = v10;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 161) )
  {
    v7 = *(_DWORD *)(a1 + 148);
    do
    {
      v8 = *(unsigned __int8 *)(a1 + 161);
      v9 = TcpBackLogRange[v8 - 1];
      if ( (unsigned __int8)v8 >= 2u )
        v9 += TcpBackLogRange[*(unsigned __int8 *)(a1 + 161) - 2];
      v5 = v9 >> 1;
      if ( v7 >= (unsigned int)v5 )
        break;
      v17 = v8 - 1;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v17;
    }
    while ( v17 );
    if ( v2 )
    {
LABEL_15:
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v21 = a1;
        v22 = 0LL;
        v18 = TcpComputeBacklogTcbSend(a1, v5);
        Template_qqqqq(
          v19,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v21,
          v18,
          *(_DWORD *)(a1 + 192),
          v20,
          *(_DWORD *)(a1 + 280),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
