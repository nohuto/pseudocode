/*
 * XREFs of TcpSetSoLevelOption @ 0x1C005EAC0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(__int64 a1, int a2, _BYTE *a3, unsigned __int64 a4, bool *a5)
{
  bool v5; // r11
  char v7; // r8
  char v8; // al
  __int64 result; // rax
  int v10; // eax
  bool v11; // zf
  char v12; // r8

  v5 = 0;
  switch ( a2 )
  {
    case 8:
      if ( a4 )
      {
        v7 = *(_BYTE *)(a1 + 33);
        v5 = (((unsigned __int8)~v7 >> 3) & 1) != (*a3 == 0);
        v8 = (v7 ^ (8 * (*a3 != 0))) & 8;
LABEL_4:
        *(_BYTE *)(a1 + 33) = v7 ^ v8;
        goto LABEL_5;
      }
      return 3221225990LL;
    case 4098:
      if ( a4 >= 4 )
      {
        v10 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
          return 3221225485LL;
        if ( v10 )
        {
          v11 = *(_DWORD *)a1 == v10;
          *(_DWORD *)a1 = v10;
          v5 = !v11;
          *(_BYTE *)(a1 + 32) |= 2u;
        }
        goto LABEL_5;
      }
      return 3221225990LL;
    case 4:
      if ( !a4 )
        return 3221225990LL;
      if ( (*(_BYTE *)(a1 + 36) & 0x18) == 0 )
      {
        v5 = (unsigned __int8)~*(_BYTE *)(a1 + 33) >> 7 != (*a3 == 0);
        *(_BYTE *)(a1 + 33) = ((*a3 != 0) << 7) | *(_BYTE *)(a1 + 33) & 0x7F;
        goto LABEL_5;
      }
      return 3221225659LL;
    case 12290:
      if ( a4 )
      {
        v7 = *(_BYTE *)(a1 + 33);
        v5 = (((unsigned __int8)~v7 >> 5) & 1) != (*a3 == 0);
        v8 = (v7 ^ (32 * (*a3 != 0))) & 0x20;
        goto LABEL_4;
      }
      return 3221225990LL;
    case 12291:
      if ( a4 )
      {
        v7 = *(_BYTE *)(a1 + 33);
        v5 = (((unsigned __int8)~v7 >> 6) & 1) != (*a3 == 0);
        v8 = (v7 ^ ((*a3 != 0) << 6)) & 0x40;
        goto LABEL_4;
      }
      return 3221225990LL;
    case 16:
      if ( !a4 )
        return 3221225990LL;
      v12 = *(_BYTE *)(a1 + 34);
      v5 = (((unsigned __int8)~v12 >> 5) & 1) != (*a3 == 0);
      *(_BYTE *)(a1 + 34) = v12 ^ (v12 ^ (32 * (*a3 != 0))) & 0x20;
      goto LABEL_5;
    case 256:
      if ( !a4 )
        return 3221225990LL;
      if ( (*(_BYTE *)(a1 + 35) & 4) == 0 )
      {
        v7 = *(_BYTE *)(a1 + 33);
        v5 = (((unsigned __int8)~v7 >> 4) & 1) != (*a3 == 0);
        v8 = (v7 ^ (16 * (*a3 != 0))) & 0x10;
        goto LABEL_4;
      }
      return 3221225659LL;
    case 12294:
      if ( !a4 )
        return 3221225990LL;
      if ( (*(_BYTE *)(a1 + 36) & 8) == 0 )
      {
        v5 = ((*(_BYTE *)(a1 + 35) & 1) == 0) != (*a3 == 0);
        *(_BYTE *)(a1 + 35) ^= ((*a3 != 0) ^ *(_BYTE *)(a1 + 35)) & 1;
        goto LABEL_5;
      }
      return 3221225659LL;
  }
  if ( a2 != -5 )
    return 3221225659LL;
  if ( !a4 )
    return 3221225990LL;
  v5 = ((*(_BYTE *)(a1 + 34) & 1) == 0) != (*a3 == 0);
  *(_BYTE *)(a1 + 34) ^= ((*a3 != 0) ^ *(_BYTE *)(a1 + 34)) & 1;
LABEL_5:
  result = 0LL;
  if ( a5 )
    *a5 = v5;
  return result;
}
