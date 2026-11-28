/*
 * XREFs of TcpTcbEcnCodepoint @ 0x1C0079C18
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnCodepoint(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v4; // eax
  __int16 v7; // cx
  bool v8; // dl
  int v9; // ecx

  v4 = *(_DWORD *)(a1 + 580);
  if ( (v4 & 0x8000) != 0
    && (v7 = *(_WORD *)(a1 + 120),
        v8 = (v4 & 0x100000) == 0,
        LOBYTE(v4) = (v7 & 0x20) == 0,
        (v8 & (unsigned __int8)v4) != 0) )
  {
    if ( (v7 & 1) != 0 || a3 + a2 - *(_DWORD *)(a1 + 132) > 0 )
    {
      v4 = *(_DWORD *)(a4 + 12) & 0xFFFFFFDC | 2;
    }
    else
    {
      *(_DWORD *)(a4 + 12) &= 0xFFFFFFFC;
      v9 = *(_DWORD *)(a4 + 12);
      if ( !a3 )
      {
        *(_DWORD *)(a4 + 12) = v9 & 0xFFFFFFDF;
        return v4;
      }
      v4 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(32 * ((*(_DWORD *)(a1 + 580) & 0x8000) != 0))) & 0x20;
    }
    *(_DWORD *)(a4 + 12) = v4;
  }
  else
  {
    *(_DWORD *)(a4 + 12) &= 0xFFFFFFFC;
    *(_DWORD *)(a4 + 12) ^= (*(_DWORD *)(a4 + 12) ^ (32 * ((*(_DWORD *)(a1 + 580) >> 15) & 1))) & 0x20;
  }
  return v4;
}
