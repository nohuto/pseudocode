/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C012D280
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qqqqq @ 0x1C0120D84 (Template_qqqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C012D24C (TcpComputeBacklogTcbSend.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r8
  unsigned __int8 v5; // al
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // r9d
  int v9; // edx
  unsigned int v10; // r10d
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // r9d
  unsigned __int8 v15; // dl
  int v16; // eax
  __int64 v17; // rcx
  char v18; // r10
  GUID v19; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(_BYTE *)(a1 + 566);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 160);
    v7 = *(_DWORD *)(a1 + 152) & ~((v5 << 10) - 1);
    if ( *(_QWORD *)(a1 + 264) < (unsigned __int64)v6 >> 1 )
      return;
    v8 = *(_DWORD *)(a1 + 192);
    v9 = v5 >> 2;
    if ( v8 < v9 + v6 && (v8 >= *(_DWORD *)(a1 + 196) || v8 < v6 - v9) )
      return;
    if ( v6 >= v7 )
      return;
    *(_DWORD *)(a1 + 160) = v7;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(a1 + 165) < 0xFu )
  {
    v10 = *(_DWORD *)(a1 + 152);
    do
    {
      v11 = *(unsigned __int8 *)(a1 + 165);
      v12 = (unsigned int)TcpBackLogRange[v11];
      if ( v10 < (unsigned int)v12 )
        break;
      if ( *(_QWORD *)(a1 + 264) < v12 >> 1 )
        break;
      v13 = TcpBackLogRange[v11];
      v14 = *(_DWORD *)(a1 + 192);
      if ( v14 < v13 + (v13 >> 2) && (v14 >= *(_DWORD *)(a1 + 196) || v14 < v13 - (v13 >> 2)) )
        break;
      v15 = v11 + 1;
      v2 = 1;
      *(_BYTE *)(a1 + 165) = v15;
    }
    while ( v15 < 0xFu );
    if ( v2 )
    {
LABEL_18:
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        *(_QWORD *)&v19.Data1 = a1;
        *(_QWORD *)v19.Data4 = 0LL;
        v16 = TcpComputeBacklogTcbSend(a1);
        Template_qqqqq(
          v17,
          &TCP_TCB_CHANGE_ISB,
          &v19,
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
