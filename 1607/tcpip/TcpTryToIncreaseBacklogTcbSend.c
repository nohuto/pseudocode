/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C0019758
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqqqq @ 0x1C0127110 (Template_qqqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C013581C (TcpComputeBacklogTcbSend.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r8
  unsigned __int8 v5; // al
  unsigned int v6; // r11d
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  int v13; // edx
  int v14; // eax
  int v15; // ecx
  char v16; // r11
  unsigned __int8 v17; // dl
  _QWORD v18[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(_BYTE *)(a1 + 574);
  if ( v5 )
  {
    v10 = *(_DWORD *)(a1 + 156);
    v11 = *(_DWORD *)(a1 + 148) & ~((v5 << 10) - 1);
    if ( *(_QWORD *)(a1 + 264) < (unsigned __int64)v10 >> 1 )
      return;
    v12 = *(_DWORD *)(a1 + 192);
    v13 = v5 >> 2;
    if ( v12 < v13 + v10 && (v12 >= *(_DWORD *)(a1 + 196) || v12 < v10 - v13) )
      return;
    if ( v10 >= v11 )
      return;
    *(_DWORD *)(a1 + 156) = v11;
    goto LABEL_19;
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
      if ( *(_QWORD *)(a1 + 264) < (unsigned __int64)v8 >> 1 )
        break;
      v9 = *(_DWORD *)(a1 + 192);
      if ( v9 < (v8 >> 2) + v8 && (v9 >= *(_DWORD *)(a1 + 196) || v9 < v8 - (v8 >> 2)) )
        break;
      v17 = v7 + 1;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v17;
    }
    while ( v17 < 0xFu );
    if ( v2 )
    {
LABEL_19:
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v18[0] = a1;
        v18[1] = 0LL;
        v14 = TcpComputeBacklogTcbSend(a1);
        Template_qqqqq(
          v15,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v18,
          v14,
          *(_DWORD *)(a1 + 192),
          v16,
          *(_DWORD *)(a1 + 264),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
