/*
 * XREFs of OlmOffloadPermittedState @ 0x1C0125578
 * Callers:
 *     NeedToOffloadConnection @ 0x1C01245B8 (NeedToOffloadConnection.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C000170C (TcpTotalInOrderTcbInput.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpHasUrgentTcbInput @ 0x1C0131108 (TcpHasUrgentTcbInput.c)
 */

char __fastcall OlmOffloadPermittedState(__int64 a1)
{
  int v1; // r8d
  int v2; // r8d
  __int64 v3; // r9
  unsigned __int16 v4; // r10
  unsigned int v5; // r11d
  __int64 v6; // r11
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  int v12; // eax
  char v13; // al

  if ( (*(_WORD *)(a1 + 120) & 1) != 0 )
    return 0;
  if ( (*(_BYTE *)(a1 + 600) & 0x60) == 0x20 )
    return 0;
  v1 = *(_DWORD *)(a1 + 612);
  if ( (v1 & 8) != 0
    || (*(_DWORD *)(a1 + 116) & 0x40000000) != 0
    || (v1 & 0x80000) != 0
    || (unsigned __int8)TcpHasUrgentTcbInput(a1)
    || (v2 & 0x40000) != 0
    || ((v4 | (v4 >> 3)) & 0x600) != 0
    || (v4 & 0x800) != 0
    || (v5 & 0x100000) != 0 && (v5 < 0x80000000 || (v2 & 0x100000) == 0) )
  {
    return 0;
  }
  v6 = *(_QWORD *)(v3 + 16);
  if ( *(_BYTE *)(v3 + 560) >= (unsigned int)(*(_BYTE *)(v6 + 163) >> 1) )
    return 0;
  v7 = *(_DWORD *)(v3 + 108);
  if ( ((v7 - 4) & 0xFFFFFFFC) != 0 )
    return 0;
  if ( v7 == 5 )
    return 0;
  if ( (v4 & 8) != 0 )
  {
    TcpTotalInOrderTcbInput((_QWORD *)v3);
    v9 = TcpTotalAvailableTcbInput(v8);
    if ( v9 + v10 )
      return 0;
  }
  if ( *(_BYTE *)(v6 + 160) == 2
    && ((v11 = *(_QWORD *)(v3 + 696)) == 0 || (v12 = *(_DWORD *)(v11 + 80), (v12 & 2) != 0)
      ? (v13 = 0)
      : (v13 = HIBYTE(v12) & 1),
        !v13) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}
