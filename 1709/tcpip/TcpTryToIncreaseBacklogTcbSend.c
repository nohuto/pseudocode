/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C002EB78
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpComputeBacklogTcbSend @ 0x1C002EA28 (TcpComputeBacklogTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r8
  unsigned __int8 v5; // al
  unsigned int v6; // r11d
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // r9d
  unsigned __int8 v10; // dl
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // r9d
  int v14; // r8d
  int v15; // eax
  char v16; // r11
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(_BYTE *)(a1 + 598);
  if ( v5 )
  {
    v11 = *(_DWORD *)(a1 + 156);
    v12 = *(_DWORD *)(a1 + 148) & ~((v5 << 10) - 1);
    if ( *(_QWORD *)(a1 + 280) < (unsigned __int64)v11 >> 1 )
      return;
    v13 = *(_DWORD *)(a1 + 192);
    v14 = v5 >> 2;
    if ( v13 < v14 + v11 && (v13 >= *(_DWORD *)(a1 + 196) || v13 < v11 - v14) )
      return;
    if ( v11 >= v12 )
      return;
    *(_DWORD *)(a1 + 156) = v12;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 161) < 0xFu )
  {
    v6 = *(_DWORD *)(a1 + 148);
    do
    {
      v7 = *(unsigned __int8 *)(a1 + 161);
      v8 = TcpBackLogRange[v7];
      if ( v6 < v8 )
        break;
      if ( *(_QWORD *)(a1 + 280) < (unsigned __int64)v8 >> 1 )
        break;
      v9 = *(_DWORD *)(a1 + 192);
      if ( v9 < (v8 >> 2) + v8 && (v9 >= *(_DWORD *)(a1 + 196) || v9 < v8 - (v8 >> 2)) )
        break;
      v10 = v7 + 1;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v10;
    }
    while ( v10 < 0xFu );
    if ( v2 )
    {
LABEL_14:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v17[0] = a1;
        v17[1] = 0LL;
        v15 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v17,
          v15,
          *(_DWORD *)(a1 + 192),
          v16,
          *(_DWORD *)(a1 + 280),
          *(_DWORD *)(a1 + 196),
          a1,
          0LL);
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
