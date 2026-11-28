/*
 * XREFs of TcpSetTcpLevelOption @ 0x1C007077C
 * Callers:
 *     TcpSetSockOptListener @ 0x1C0011878 (TcpSetSockOptListener.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(_BYTE *a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v6; // rbx
  _BYTE *v7; // r11
  unsigned int v8; // edx
  char v9; // dl
  char v10; // r8
  int v11; // ecx
  bool v12; // zf
  bool v13; // r9
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  char v20; // dl
  char v21; // dl
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // edx
  char v29; // dl
  char v30; // al
  unsigned int v31; // eax
  char v32; // dl
  unsigned int v33; // r8d
  int v34; // ecx
  char v35; // al
  unsigned int v36; // edx
  unsigned int v37; // eax
  char v38; // al
  char v39; // cl
  int v40; // ecx
  char v41; // al
  unsigned int v42; // ecx

  v5 = 0;
  v6 = a3;
  v7 = a1;
  if ( a2 <= 0xA )
  {
    if ( a2 == 10 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v29 = a1[33];
      v10 = *a3;
      a1[33] = v29 & 0xEF | (v10 != 0 ? 0x10 : 0) | 8;
      goto LABEL_36;
    }
    v8 = a2 - 1;
    if ( !v8 )
    {
      if ( a4 )
      {
        v9 = a1[33];
        v10 = *a3;
        a1[33] = v9 & 0xBF | (v10 != 0 ? 0x40 : 0);
        LOBYTE(a1) = ~v9;
        LODWORD(a1) = (unsigned int)a1 >> 6;
LABEL_6:
        v11 = (unsigned __int8)a1 & 1;
LABEL_7:
        v12 = v11 == (v10 == 0);
LABEL_8:
        v13 = !v12;
        goto LABEL_9;
      }
      return (unsigned int)-1073741306;
    }
    v22 = v8 - 1;
    if ( !v22 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (a1[36] & 8) == 0 )
      {
        v32 = a1[34];
        LOBYTE(a3) = ~v32;
        v33 = ((unsigned int)a3 >> 1) & 1;
        v34 = *v6 == 0;
        v13 = v33 != v34;
        v35 = v32 & 0xFD | (*v6 != 0 ? 2 : 0);
        v7[34] = v35;
        if ( v33 != v34 && (v35 & 2) != 0 )
        {
          v7[32] |= 0x80u;
          v7[34] = v35 | 1;
        }
        goto LABEL_9;
      }
      return (unsigned int)-1073741637;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v24 = v23 - 2;
      if ( !v24 )
      {
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v25 = -1;
        if ( *(_DWORD *)a3 != -1 )
          v25 = 1000 * *(_DWORD *)a3;
        goto LABEL_28;
      }
      v27 = v24 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( !v28 )
        {
          if ( a4 )
          {
            v10 = *a3;
            v30 = a1[33];
            a1[33] = v30 & 0x7F | (v10 != 0 ? 0x80 : 0);
            v11 = (unsigned __int8)~v30 >> 7;
            goto LABEL_7;
          }
          return (unsigned int)-1073741306;
        }
        if ( v28 == 2 )
        {
          if ( !a4 )
            return (unsigned int)-1073741306;
          v29 = a1[35];
          v10 = *a3;
          a1[35] = v29 & 0xEF | (v10 != 0 ? 0x10 : 0);
LABEL_36:
          LOBYTE(a1) = ~v29;
          LODWORD(a1) = (unsigned int)a1 >> 4;
          goto LABEL_6;
        }
        return (unsigned int)-1073741637;
      }
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (a1[36] & 8) != 0 )
        return (unsigned int)-1073741637;
      v20 = a1[34];
      v10 = *a3;
      a1[32] |= 0x80u;
      a1[34] = v20 & 0xFE | (v10 != 0);
LABEL_19:
      LOBYTE(a1) = ~v20;
      goto LABEL_6;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v31 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 )
    {
      if ( v31 <= 0x418937 )
        v25 = 1000 * v31;
      else
        v25 = -1;
      v26 = *((_DWORD *)v7 + 1);
      *((_DWORD *)v7 + 1) = v25;
LABEL_52:
      v7[33] |= 1u;
      goto LABEL_29;
    }
    return (unsigned int)-1073741811;
  }
  v15 = a2 - 11;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( a4 )
        {
          v21 = a1[35];
          v10 = *a3;
          a1[35] = v21 & 0xDF | (v10 != 0 ? 0x20 : 0);
          LOBYTE(a1) = ~v21;
          LODWORD(a1) = (unsigned int)a1 >> 5;
          goto LABEL_6;
        }
        return (unsigned int)-1073741306;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v25 = -1;
        if ( *(_DWORD *)a3 != -1 )
        {
          if ( *(_DWORD *)a3 < 0x14u )
            return (unsigned int)-1073741811;
          v25 = *(_DWORD *)a3;
        }
LABEL_28:
        v26 = *((_DWORD *)v7 + 3);
        *((_DWORD *)v7 + 3) = v25;
LABEL_29:
        v12 = v26 == v25;
        goto LABEL_8;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        if ( !a4 )
          return (unsigned int)-1073741306;
        v20 = a1[38];
        v10 = *a3;
        a1[38] = v20 & 0xFE | (v10 != 0);
        goto LABEL_19;
      }
      v36 = v19 - 1;
      if ( v36 )
      {
        if ( v36 != 1 )
          return (unsigned int)-1073741637;
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v37 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 )
        {
          if ( v37 <= 0x418937 )
            v25 = 1000 * v37;
          else
            v25 = -1;
          v26 = *((_DWORD *)v7 + 2);
          *((_DWORD *)v7 + 2) = v25;
          goto LABEL_52;
        }
      }
      else
      {
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        if ( *(_DWORD *)a3 <= 0xFFu )
        {
          v38 = *a3;
          v39 = a1[31];
          v7[33] |= 1u;
          v12 = v39 == v38;
          v7[31] = v38;
          goto LABEL_8;
        }
      }
      return (unsigned int)-1073741811;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v40 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 > 7u )
      return (unsigned int)-1073741585;
    if ( (v7[32] & 7) != (_BYTE)v40 )
    {
      v13 = 1;
      v41 = v7[32] ^ (v40 ^ v7[32]) & 7;
      v7[32] = v41;
      if ( (v41 & 7) == 4 )
        v7[33] |= 0x18u;
      goto LABEL_9;
    }
  }
  else
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v42 = (unsigned __int8)a1[32];
    if ( ((v42 >> 5) & 3) != *(_DWORD *)a3 )
    {
      v13 = 1;
      v7[32] = v42 ^ (v42 ^ (32 * *a3)) & 0x60;
      goto LABEL_9;
    }
  }
  v13 = 0;
LABEL_9:
  if ( a5 )
    *a5 = v13;
  return v5;
}
