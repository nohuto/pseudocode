/*
 * XREFs of OlmOffloadPermittedState @ 0x1C011FDC8
 * Callers:
 *     NeedToOffloadConnection @ 0x1C011EC74 (NeedToOffloadConnection.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C0058044 (TcpTotalInOrderTcbInput.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     TcpHasUrgentTcbInput @ 0x1C012C868 (TcpHasUrgentTcbInput.c)
 */

bool __fastcall OlmOffloadPermittedState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // bx
  int v4; // r10d
  __int64 v5; // r9
  int v6; // r10d
  int v7; // r11d
  __int64 v8; // r10
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // eax
  bool result; // al

  v3 = *(_WORD *)(a1 + 120);
  result = 0;
  if ( (v3 & 1) == 0 && (*(_BYTE *)(a1 + 567) & 0x60) != 0x20 )
  {
    v4 = *(_DWORD *)(a1 + 580);
    if ( (v4 & 8) == 0
      && (v4 & 0x200000) == 0
      && (*(_DWORD *)(a1 + 116) & 0x40000000) == 0
      && !(unsigned __int8)TcpHasUrgentTcbInput(a1, a2, a3, a1)
      && (v3 & 0x800) == 0
      && ((v3 | (v3 >> 3)) & 0x600) == 0
      && (v6 & 0x100000) == 0
      && ((v7 & 0x100000) == 0 || v7 < 0 && (v6 & 0x400000) != 0) )
    {
      v8 = *(_QWORD *)(v5 + 16);
      if ( *(_BYTE *)(v5 + 528) < (unsigned int)(*(_BYTE *)(v8 + 163) >> 1) )
      {
        v9 = *(_DWORD *)(v5 + 108);
        if ( ((v9 - 4) & 0xFFFFFFFC) == 0 && v9 != 5 )
        {
          if ( (v3 & 8) == 0
            || (TcpTotalInOrderTcbInput((_QWORD *)v5), v11 = TcpTotalAvailableTcbInput(v10), !(v11 + v12)) )
          {
            if ( *(_BYTE *)(v8 + 160) != 2 )
              return 1;
            v13 = *(_QWORD *)(v5 + 672);
            if ( v13 )
            {
              v14 = *(_DWORD *)(v13 + 80);
              if ( (v14 & 2) == 0 && (v14 & 0x1000000) != 0 )
                return 1;
            }
          }
        }
      }
    }
  }
  return result;
}
