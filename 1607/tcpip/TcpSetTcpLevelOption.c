/*
 * XREFs of TcpSetTcpLevelOption @ 0x1C005EE84
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(__int64 a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v7; // edx
  char v8; // r8
  bool v9; // r9
  char v10; // al
  __int64 result; // rax
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  bool v16; // zf
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  char v21; // r8
  char v22; // al
  unsigned int v23; // edx
  int v24; // eax
  char v25; // al
  unsigned int v26; // edx
  int v27; // ecx
  int v28; // ecx
  char v29; // al
  unsigned int v30; // ecx

  if ( a2 > 9 )
  {
    v17 = a2 - 10;
    if ( !v17 )
    {
      if ( a4 )
      {
        v9 = (((unsigned __int8)~*(_BYTE *)(a1 + 32) >> 4) & 1) != (*a3 == 0);
        v10 = *(_BYTE *)(a1 + 32) ^ (*(_BYTE *)(a1 + 32) ^ (16 * (*a3 != 0))) & 0x10 | 8;
        goto LABEL_6;
      }
      return 3221225990LL;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v26 = v20 - 1;
          if ( !v26 )
          {
            result = 0LL;
            if ( a4 >= 4 )
            {
              v27 = -1;
              if ( *(_DWORD *)a3 != -1 )
              {
                if ( *(_DWORD *)a3 < 0x14u )
                  return 3221225485LL;
                v27 = *(_DWORD *)a3;
              }
              v16 = *(_DWORD *)(a1 + 12) == v27;
              *(_DWORD *)(a1 + 12) = v27;
              v9 = !v16;
              goto LABEL_8;
            }
            return 3221225990LL;
          }
          if ( v26 == 1 )
          {
            if ( a4 )
            {
              v9 = ((*(_BYTE *)(a1 + 37) & 1) == 0) != (*a3 == 0);
              *(_BYTE *)(a1 + 37) ^= ((*a3 != 0) ^ *(_BYTE *)(a1 + 37)) & 1;
              goto LABEL_7;
            }
            return 3221225990LL;
          }
          return 3221225659LL;
        }
        if ( !a4 )
          return 3221225990LL;
        v21 = *(_BYTE *)(a1 + 34);
        v9 = (((unsigned __int8)~v21 >> 4) & 1) != (*a3 == 0);
        v22 = (v21 ^ (16 * (*a3 != 0))) & 0x10;
LABEL_23:
        *(_BYTE *)(a1 + 34) = v21 ^ v22;
        goto LABEL_7;
      }
      if ( a4 < 4 )
        return 3221225990LL;
      v28 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 > 7u )
        return 3221225711LL;
      if ( (*(_BYTE *)(a1 + 31) & 7) != (_BYTE)v28 )
      {
        v9 = 1;
        v29 = *(_BYTE *)(a1 + 31) ^ (v28 ^ *(_BYTE *)(a1 + 31)) & 7;
        *(_BYTE *)(a1 + 31) = v29;
        if ( (v29 & 7) == 4 )
          *(_BYTE *)(a1 + 32) |= 0x18u;
        goto LABEL_7;
      }
    }
    else
    {
      if ( a4 < 4 )
        return 3221225990LL;
      v30 = *(unsigned __int8 *)(a1 + 31);
      if ( ((v30 >> 5) & 3) != *(_DWORD *)a3 )
      {
        v9 = 1;
        *(_BYTE *)(a1 + 31) = v30 ^ (v30 ^ (32 * *a3)) & 0x60;
        goto LABEL_7;
      }
    }
    v9 = 0;
    goto LABEL_7;
  }
  if ( a2 == 9 )
  {
    if ( !a4 )
      return 3221225990LL;
    v21 = *(_BYTE *)(a1 + 34);
    v9 = (((unsigned __int8)~v21 >> 3) & 1) != (*a3 == 0);
    v22 = (v21 ^ (8 * (*a3 != 0))) & 8;
    goto LABEL_23;
  }
  v7 = a2 - 1;
  if ( v7 )
  {
    v12 = v7 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        if ( a4 >= 4 )
        {
          v24 = 1000 * *(_DWORD *)a3;
          v16 = *(_DWORD *)(a1 + 4) == v24;
          *(_DWORD *)(a1 + 4) = v24;
          v9 = !v16;
          *(_BYTE *)(a1 + 32) |= 1u;
          goto LABEL_7;
        }
        return 3221225990LL;
      }
      v14 = v13 - 2;
      if ( !v14 )
      {
        if ( a4 >= 4 )
        {
          v15 = -1;
          if ( *(_DWORD *)a3 != -1 )
            v15 = 1000 * *(_DWORD *)a3;
          v16 = *(_DWORD *)(a1 + 12) == v15;
          *(_DWORD *)(a1 + 12) = v15;
          v9 = !v16;
          goto LABEL_7;
        }
        return 3221225990LL;
      }
      v23 = v14 - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
        {
          if ( a4 )
          {
            v9 = (unsigned __int8)~*(_BYTE *)(a1 + 32) >> 7 != (*a3 == 0);
            *(_BYTE *)(a1 + 32) = ((*a3 != 0) << 7) | *(_BYTE *)(a1 + 32) & 0x7F;
            goto LABEL_7;
          }
          return 3221225990LL;
        }
        return 3221225659LL;
      }
      if ( !a4 )
        return 3221225990LL;
      if ( (*(_BYTE *)(a1 + 35) & 4) != 0 )
        return 3221225659LL;
      v9 = ((*(_BYTE *)(a1 + 33) & 1) == 0) != (*a3 == 0);
      *(_BYTE *)(a1 + 33) ^= ((*a3 != 0) ^ *(_BYTE *)(a1 + 33)) & 1;
    }
    else
    {
      if ( !a4 )
        return 3221225990LL;
      if ( (*(_BYTE *)(a1 + 35) & 4) != 0 )
        return 3221225659LL;
      v9 = (((unsigned __int8)~*(_BYTE *)(a1 + 33) >> 1) & 1) != (*a3 == 0);
      *(_BYTE *)(a1 + 33) ^= (*(_BYTE *)(a1 + 33) ^ (2 * (*a3 != 0))) & 2;
      v25 = *(_BYTE *)(a1 + 33);
      if ( !v9 || (v25 & 2) == 0 )
        goto LABEL_7;
      *(_BYTE *)(a1 + 33) = v25 | 1;
    }
    *(_BYTE *)(a1 + 31) |= 0x80u;
    goto LABEL_7;
  }
  if ( !a4 )
    return 3221225990LL;
  v8 = *(_BYTE *)(a1 + 32);
  v9 = (((unsigned __int8)~v8 >> 6) & 1) != (*a3 == 0);
  v10 = v8 ^ (v8 ^ ((*a3 != 0) << 6)) & 0x40;
LABEL_6:
  *(_BYTE *)(a1 + 32) = v10;
LABEL_7:
  result = 0LL;
LABEL_8:
  if ( a5 )
    *a5 = v9;
  return result;
}
