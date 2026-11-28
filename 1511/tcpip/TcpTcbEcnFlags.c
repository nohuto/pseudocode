/*
 * XREFs of TcpTcbEcnFlags @ 0x1C0079CB4
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnFlags(__int64 a1, int a2, int a3)
{
  int v3; // r10d
  char v4; // r9
  int v5; // edx
  unsigned int v7; // r10d
  int v8; // r8d

  v3 = *(_DWORD *)(a1 + 580);
  v4 = 0;
  if ( (v3 & 0x8000) == 0 )
    return v4;
  if ( (v3 & 0x20000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( a3 + a2 - *(_DWORD *)(a1 + 132) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      *(_DWORD *)(a1 + 580) = v3 & 0xFFFDFFFF;
    }
    v4 = 0x80;
  }
LABEL_3:
  v5 = *(_DWORD *)(a1 + 580);
  if ( (v5 & 0x10000) != 0 )
  {
    v4 |= 0x40u;
    if ( (*(_BYTE *)(a1 + 567) & 7) == 3 && *(int *)(a1 + 108) >= 4 )
    {
      v7 = *(_DWORD *)(a1 + 212);
      if ( v7 )
      {
        v8 = *(_DWORD *)(a1 + 520);
        if ( *(_DWORD *)(a1 + 316) - v8 < v7 )
          *(_DWORD *)(a1 + 212) = v7 + v8 - *(_DWORD *)(a1 + 316);
        else
          *(_DWORD *)(a1 + 212) = 0;
      }
      if ( !*(_DWORD *)(a1 + 212) )
        *(_DWORD *)(a1 + 580) = v5 & 0xFFFEFFFF;
    }
  }
  return v4;
}
