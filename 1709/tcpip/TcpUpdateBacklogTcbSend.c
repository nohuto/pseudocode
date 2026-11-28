/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C002EA60
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpComputeBacklogTcbSend @ 0x1C002EA28 (TcpComputeBacklogTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  unsigned __int8 v5; // al
  unsigned int v6; // edx
  __int64 v7; // rax
  unsigned int v8; // ecx
  char v9; // al
  char v10; // bl
  LONG v11; // eax
  char StateEvent; // bl
  char v13; // al
  unsigned int v14; // eax
  int v15; // eax
  char v16; // dl
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      {
        v18 = 0LL;
        v17 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ISB_BEGIN_THROTTLE,
          (unsigned int)&v17,
          0,
          0,
          v13,
          StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v18 = 0LL;
      v17 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ISB_END_THROTTLE,
        (unsigned int)&v17,
        v11,
        v10,
        0,
        0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(_BYTE *)(a1 + 598);
  if ( v5 )
  {
    v14 = *(_DWORD *)(a1 + 148) & ~((v5 << 10) - 1);
    if ( *(_DWORD *)(a1 + 156) <= v14 )
      return;
    *(_DWORD *)(a1 + 156) = v14;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 161) )
  {
    v6 = *(_DWORD *)(a1 + 148);
    do
    {
      v7 = *(unsigned __int8 *)(a1 + 161);
      v8 = TcpBackLogRange[v7 - 1];
      if ( (unsigned __int8)v7 >= 2u )
        v8 += TcpBackLogRange[v7 - 2];
      if ( v6 >= v8 >> 1 )
        break;
      v9 = v7 - 1;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v9;
    }
    while ( v9 );
    if ( v2 )
    {
LABEL_14:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v17 = a1;
        v18 = 0LL;
        v15 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v17,
          v15,
          *(_DWORD *)(a1 + 192),
          v16,
          *(_DWORD *)(a1 + 280),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
