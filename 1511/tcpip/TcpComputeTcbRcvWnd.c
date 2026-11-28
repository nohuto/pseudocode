/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C0079CE4
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0126490 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  __int64 v1; // r9
  int v3; // eax
  int v4; // r10d
  __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  int v8; // edx
  unsigned int v9; // r8d

  v1 = a1;
  if ( (*(_DWORD *)(a1 + 116) & 0x800) != 0 )
  {
    v3 = TcpTotalAvailableTcbInput(a1);
    v6 = *(_DWORD *)(v5 + 168);
    v8 = v7 - v3;
    v9 = v7 >> 1;
    if ( v9 < v6 )
      v6 = v9;
    if ( v8 - *(_DWORD *)(v1 + 332) >= (int)v6 )
      *(_DWORD *)(v1 + 332) = v8;
    *(_DWORD *)(v1 + 116) = v4 & 0xFFFFF7FF;
  }
  return *(unsigned int *)(v1 + 332);
}
