/*
 * XREFs of OlmOffloadPermittedState @ 0x1C0126150
 * Callers:
 *     NeedToOffloadConnection @ 0x1C0125114 (NeedToOffloadConnection.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0002064 (TcpTotalInOrderTcbInput.c)
 *     TcpHasUrgentTcbInput @ 0x1C0133074 (TcpHasUrgentTcbInput.c)
 */

char __fastcall OlmOffloadPermittedState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  int v4; // ebx
  __int64 v5; // r9
  int v6; // r10d
  unsigned __int16 v7; // r11
  __int64 v8; // r10
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // eax

  if ( (*(_WORD *)(a1 + 120) & 1) != 0 )
    return 0;
  if ( (*(_BYTE *)(a1 + 575) & 0x60) == 0x20 )
    return 0;
  v3 = *(_DWORD *)(a1 + 588);
  if ( (v3 & 8) != 0 )
    return 0;
  v4 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 0x200000) != 0
    || (v4 & 0x40000000) != 0
    || (unsigned __int8)TcpHasUrgentTcbInput(a1, a2, a3, a1)
    || (v7 & 0x800) != 0
    || ((v7 | (v7 >> 3)) & 0x600) != 0
    || (v6 & 0x100000) != 0
    || (v4 & 0x100000) != 0 && (v4 >= 0 || (v6 & 0x400000) == 0) )
  {
    return 0;
  }
  v8 = *(_QWORD *)(v5 + 16);
  if ( *(_BYTE *)(v5 + 536) >= (unsigned int)(*(_BYTE *)(v8 + 163) >> 1) )
    return 0;
  v9 = *(_DWORD *)(v5 + 108);
  if ( ((v9 - 4) & 0xFFFFFFFC) != 0 )
    return 0;
  if ( v9 == 5 )
    return 0;
  if ( (v7 & 8) != 0 )
  {
    TcpTotalInOrderTcbInput((_QWORD *)v5);
    v11 = TcpTotalAvailableTcbInput(v10);
    if ( v11 + v12 )
      return 0;
  }
  if ( *(_BYTE *)(v8 + 160) == 2
    && ((v13 = *(_QWORD *)(v5 + 672)) == 0 || (v14 = *(_DWORD *)(v13 + 80), (v14 & 2) != 0) || (v14 & 0x1000000) == 0) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}
