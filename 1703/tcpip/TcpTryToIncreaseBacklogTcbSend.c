/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C00787F8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpComputeBacklogTcbSend @ 0x1C0132B90 (TcpComputeBacklogTcbSend.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r8
  unsigned __int8 v5; // al
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // r11d
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  int v13; // eax
  int v14; // ecx
  char v15; // r11
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(_BYTE *)(a1 + 598);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 156);
    v7 = *(_DWORD *)(a1 + 148) & ~((v5 << 10) - 1);
    if ( *(_QWORD *)(a1 + 280) < (unsigned __int64)v6 >> 1 )
      return;
    v11 = *(_DWORD *)(a1 + 192);
    v9 = v5 >> 2;
    if ( v11 < (unsigned int)v9 + v6 && (v11 >= *(_DWORD *)(a1 + 196) || v11 < v6 - (unsigned int)v9) )
      return;
    if ( v6 >= v7 )
      return;
    *(_DWORD *)(a1 + 156) = v7;
    goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 161) < 0xFu )
  {
    v8 = *(_DWORD *)(a1 + 148);
    do
    {
      v9 = *(unsigned __int8 *)(a1 + 161);
      v10 = TcpBackLogRange[v9];
      if ( v8 < v10 )
        break;
      if ( *(_QWORD *)(a1 + 280) < (unsigned __int64)v10 >> 1 )
        break;
      v12 = *(_DWORD *)(a1 + 192);
      if ( v12 < (v10 >> 2) + v10 && (v12 >= *(_DWORD *)(a1 + 196) || v12 < v10 - (v10 >> 2)) )
        break;
      LOBYTE(v9) = v9 + 1;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v9;
    }
    while ( (unsigned __int8)v9 < 0xFu );
    if ( v2 )
    {
LABEL_10:
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v16[0] = a1;
        v16[1] = 0LL;
        v13 = TcpComputeBacklogTcbSend(a1, v9);
        Template_qqqqq(
          v14,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v16,
          v13,
          *(_DWORD *)(a1 + 192),
          v15,
          *(_DWORD *)(a1 + 280),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
