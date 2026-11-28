/*
 * XREFs of TcpSetSoLevelOption @ 0x1C00072F4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A3374 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(_BYTE *a1, int a2, int *a3, unsigned __int64 a4, bool *a5)
{
  bool v5; // r11
  _BYTE *v7; // r10
  int v8; // ecx
  int v9; // eax
  __int64 result; // rax
  char v11; // r8
  char v12; // al
  unsigned __int8 v13; // r8
  char v14; // r8

  v5 = 0;
  v7 = a1;
  switch ( a2 )
  {
    case 4098:
      if ( a4 >= 4 )
      {
        v8 = *a3;
        if ( (unsigned int)*a3 > 0x3FFFFFFF )
          return 3221225485LL;
        if ( v8 )
        {
          v9 = *(_DWORD *)v7;
          v7[33] |= 2u;
          *(_DWORD *)v7 = v8;
          v5 = v9 != v8;
        }
        goto LABEL_6;
      }
      return 3221225990LL;
    case 8:
      if ( !a4 )
        return 3221225990LL;
      v11 = a1[34];
      LOBYTE(a1) = ~v11;
      v5 = (((unsigned int)a1 >> 3) & 1) != (*(_BYTE *)a3 == 0);
      v12 = (v11 ^ (8 * (*(_BYTE *)a3 != 0))) & 8;
      goto LABEL_21;
    case 4:
      if ( !a4 )
        return 3221225990LL;
      if ( (a1[37] & 0x18) == 0 )
      {
        v13 = a1[34];
        v5 = v13 < 0x80u != (*(_BYTE *)a3 == 0);
        a1[34] = ((*(_BYTE *)a3 != 0) << 7) | v13 & 0x7F;
        goto LABEL_6;
      }
      return 3221225659LL;
    case 12290:
      if ( !a4 )
        return 3221225990LL;
      v11 = a1[34];
      LOBYTE(a1) = ~v11;
      v5 = (((unsigned int)a1 >> 5) & 1) != (*(_BYTE *)a3 == 0);
      v12 = (v11 ^ (32 * (*(_BYTE *)a3 != 0))) & 0x20;
      goto LABEL_21;
    case 12291:
      if ( !a4 )
        return 3221225990LL;
      v11 = a1[34];
      LOBYTE(a1) = ~v11;
      v5 = (((unsigned int)a1 >> 6) & 1) != (*(_BYTE *)a3 == 0);
      v12 = (v11 ^ ((*(_BYTE *)a3 != 0) << 6)) & 0x40;
      goto LABEL_21;
    case 16:
      if ( !a4 )
        return 3221225990LL;
      v14 = a1[35];
      LOBYTE(a1) = ~v14;
      v5 = (((unsigned int)a1 >> 5) & 1) != (*(_BYTE *)a3 == 0);
      v7[35] = v14 ^ (v14 ^ (32 * (*(_BYTE *)a3 != 0))) & 0x20;
      goto LABEL_6;
    case 256:
      if ( !a4 )
        return 3221225990LL;
      if ( (a1[36] & 4) != 0 )
        return 3221225659LL;
      v11 = a1[34];
      LOBYTE(a1) = ~v11;
      v5 = (((unsigned int)a1 >> 4) & 1) != (*(_BYTE *)a3 == 0);
      v12 = (v11 ^ (16 * (*(_BYTE *)a3 != 0))) & 0x10;
LABEL_21:
      v7[34] = v11 ^ v12;
      goto LABEL_6;
    case 12294:
      if ( !a4 )
        return 3221225990LL;
      if ( (a1[37] & 8) == 0 )
      {
        v5 = ((a1[36] & 1) == 0) != (*(_BYTE *)a3 == 0);
        a1[36] ^= ((*(_BYTE *)a3 != 0) ^ a1[36]) & 1;
        goto LABEL_6;
      }
      return 3221225659LL;
  }
  if ( a2 != -5 )
    return 3221225659LL;
  if ( !a4 )
    return 3221225990LL;
  v5 = ((a1[35] & 1) == 0) != (*(_BYTE *)a3 == 0);
  a1[35] ^= ((*(_BYTE *)a3 != 0) ^ a1[35]) & 1;
LABEL_6:
  result = 0LL;
  if ( a5 )
    *a5 = v5;
  return result;
}
