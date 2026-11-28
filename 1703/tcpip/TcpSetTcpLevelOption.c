/*
 * XREFs of TcpSetTcpLevelOption @ 0x1C00078DC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A3374 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(_BYTE *a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, bool *a5)
{
  _BYTE *v5; // r11
  _BYTE *v6; // r10
  unsigned int v7; // edx
  char v8; // r8
  bool v9; // r9
  char v10; // al
  unsigned int v11; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  int v21; // ecx
  int v22; // eax
  char v23; // r8
  char v24; // al
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned __int8 v27; // r8
  unsigned int v28; // r8d
  int v29; // edx
  char v30; // al
  int v31; // eax
  bool v32; // zf
  int v33; // ecx
  char v34; // al
  unsigned int v35; // ecx

  v5 = a3;
  v6 = a1;
  if ( a2 > 0xA )
  {
    v13 = a2 - 11;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
        {
          if ( !a4 )
            return (unsigned int)-1073741306;
          v23 = a1[35];
          LOBYTE(a1) = ~v23;
          v9 = (((unsigned int)a1 >> 4) & 1) != (*v5 == 0);
          v24 = (v23 ^ (16 * (*v5 != 0))) & 0x10;
LABEL_29:
          v6[35] = v23 ^ v24;
          goto LABEL_7;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( !v17 )
          {
            if ( a4 )
            {
              v9 = ((a1[38] & 1) == 0) != (*a3 == 0);
              a1[38] ^= (a1[38] ^ (*a3 != 0)) & 1;
              goto LABEL_7;
            }
            return (unsigned int)-1073741306;
          }
          if ( v17 != 1 )
            return (unsigned int)-1073741637;
          if ( a4 < 4 )
            return (unsigned int)-1073741306;
          v31 = *(_DWORD *)a3;
          if ( *(_DWORD *)a3 <= 0xFFu )
          {
            v32 = a1[31] == (unsigned __int8)v31;
            a1[31] = v31;
            v9 = !v32;
            a1[33] |= 1u;
            goto LABEL_7;
          }
          return (unsigned int)-1073741811;
        }
        v11 = 0;
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v21 = -1;
        if ( *(_DWORD *)a3 != -1 )
        {
          if ( *(_DWORD *)a3 < 0x14u )
            return (unsigned int)-1073741811;
          v21 = *(_DWORD *)a3;
        }
        v22 = *((_DWORD *)v6 + 3);
        *((_DWORD *)v6 + 3) = v21;
        goto LABEL_26;
      }
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v33 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 > 7u )
        return (unsigned int)-1073741585;
      if ( (v6[32] & 7) != (_BYTE)v33 )
      {
        v9 = 1;
        v34 = v6[32] ^ (v33 ^ v6[32]) & 7;
        v6[32] = v34;
        if ( (v34 & 7) == 4 )
          v6[33] |= 0x18u;
        goto LABEL_7;
      }
    }
    else
    {
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v35 = (unsigned __int8)a1[32];
      if ( ((v35 >> 5) & 3) != *(_DWORD *)a3 )
      {
        v9 = 1;
        v6[32] = v35 ^ (v35 ^ (32 * *a3)) & 0x60;
        goto LABEL_7;
      }
    }
    v9 = 0;
    goto LABEL_7;
  }
  if ( a2 == 10 )
  {
    if ( a4 )
    {
      LOBYTE(a1) = ~a1[33];
      v9 = (((unsigned int)a1 >> 4) & 1) != (*a3 == 0);
      v10 = v6[33] ^ (v6[33] ^ (16 * (*a3 != 0))) & 0x10 | 8;
      goto LABEL_6;
    }
    return (unsigned int)-1073741306;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    if ( a4 )
    {
      v8 = a1[33];
      LOBYTE(a1) = ~v8;
      v9 = (((unsigned int)a1 >> 6) & 1) != (*v5 == 0);
      v10 = v8 ^ (v8 ^ ((*v5 != 0) << 6)) & 0x40;
LABEL_6:
      v6[33] = v10;
LABEL_7:
      v11 = 0;
      goto LABEL_8;
    }
    return (unsigned int)-1073741306;
  }
  v18 = v7 - 1;
  if ( !v18 )
  {
    if ( !a4 )
      return (unsigned int)-1073741306;
    if ( (a1[36] & 4) != 0 )
      return (unsigned int)-1073741637;
    LOBYTE(a3) = ~a1[34];
    v28 = ((unsigned int)a3 >> 1) & 1;
    v29 = *v5 == 0;
    v9 = v28 != v29;
    a1[34] ^= (a1[34] ^ (2 * (*v5 != 0))) & 2;
    v30 = a1[34];
    if ( v28 == v29 || (v30 & 2) == 0 )
      goto LABEL_7;
    a1[34] = v30 | 1;
    goto LABEL_42;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 2;
    if ( !v20 )
    {
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v21 = -1;
      if ( *(_DWORD *)a3 != -1 )
        v21 = 1000 * *(_DWORD *)a3;
      v22 = *((_DWORD *)v6 + 3);
      *((_DWORD *)v6 + 3) = v21;
      goto LABEL_25;
    }
    v25 = v20 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( !v26 )
      {
        if ( a4 )
        {
          v27 = a1[33];
          v9 = v27 < 0x80u != (*v5 == 0);
          a1[33] = ((*v5 != 0) << 7) | v27 & 0x7F;
          goto LABEL_7;
        }
        return (unsigned int)-1073741306;
      }
      if ( v26 == 2 )
      {
        if ( !a4 )
          return (unsigned int)-1073741306;
        v23 = a1[35];
        LOBYTE(a1) = ~v23;
        v9 = (((unsigned int)a1 >> 3) & 1) != (*v5 == 0);
        v24 = (v23 ^ (8 * (*v5 != 0))) & 8;
        goto LABEL_29;
      }
      return (unsigned int)-1073741637;
    }
    if ( !a4 )
      return (unsigned int)-1073741306;
    if ( (a1[36] & 4) != 0 )
      return (unsigned int)-1073741637;
    v9 = ((a1[34] & 1) == 0) != (*a3 == 0);
    a1[34] ^= ((*a3 != 0) ^ a1[34]) & 1;
LABEL_42:
    a1[32] |= 0x80u;
    goto LABEL_7;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v21 = 1000 * *(_DWORD *)a3;
  v22 = *((_DWORD *)v6 + 1);
  v6[33] |= 1u;
  *((_DWORD *)v6 + 1) = v21;
LABEL_25:
  v11 = 0;
LABEL_26:
  v9 = v22 != v21;
LABEL_8:
  if ( a5 )
    *a5 = v9;
  return v11;
}
