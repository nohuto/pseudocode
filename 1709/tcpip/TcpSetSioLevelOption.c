/*
 * XREFs of TcpSetSioLevelOption @ 0x1C006E7E0
 * Callers:
 *     TcpSetSockOptListener @ 0x1C0011878 (TcpSetSockOptListener.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSioLevelOption(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned __int64 a4,
        char *a5)
{
  __int64 v5; // r10
  char v6; // r11
  char v7; // al
  int v8; // ecx
  int v9; // edx
  int v10; // r9d
  unsigned __int16 v12; // ax
  __int16 v13; // r9
  char v14; // dl
  __int16 v15; // cx
  __int16 v16; // ax
  unsigned __int8 v17; // al
  char v18; // cl
  char v19; // al
  char v20; // dl
  char v21; // r8
  bool v22; // zf
  __int16 v23; // cx
  int v24; // r11d
  unsigned int v25; // eax
  char v26; // r11
  char v27; // al
  unsigned int v28; // eax
  char v29; // al
  unsigned int v30; // ecx
  int v31; // r11d
  char v32; // dl
  char v33; // al

  v5 = a1;
  v6 = 0;
  if ( a2 > 0x98000016 )
  {
    switch ( a2 )
    {
      case 0x98000017:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( *a3 >= 2u )
          return (unsigned int)-1073741811;
        v18 = *(_BYTE *)(a1 + 27);
        if ( *a3 )
        {
          *(_BYTE *)(v5 + 36) |= 0x80u;
          v22 = v18 == (char)*a3;
          *(_BYTE *)(v5 + 27) = *a3;
          v6 = !v22;
        }
        else
        {
          *(_BYTE *)(v5 + 36) &= ~0x80u;
          v6 = 1;
        }
        break;
      case 0x98000018:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v31 = *(_BYTE *)(a1 + 37) & 7;
        if ( *(int *)a3 < 3 )
        {
          v32 = *(_BYTE *)(a1 + 37) ^ (*(_DWORD *)a3 ^ *(_BYTE *)(a1 + 37)) & 7;
          *(_BYTE *)(a1 + 37) = v32;
          if ( (v32 & 7u) < 2 )
          {
            v33 = *(_BYTE *)(a1 + 32);
            if ( (v33 & 7) == 0 )
            {
              *(_BYTE *)(a1 + 33) |= 0x18u;
              *(_BYTE *)(a1 + 32) = v33 & 0xF8 | 4;
            }
          }
          v22 = (v32 & 7) == v31;
          goto LABEL_49;
        }
        return (unsigned int)-1073741811;
      case 0x980000E6:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v30 = *(_DWORD *)a3;
        v6 = *(_DWORD *)a3 != *(unsigned __int8 *)(v5 + 30);
        if ( !*(_DWORD *)a3 )
        {
          *(_BYTE *)(v5 + 30) = 0;
          goto LABEL_10;
        }
        if ( v30 <= 0x40 && ((v30 - 1) & v30) == 0 )
        {
          *(_BYTE *)(v5 + 30) = v30;
          goto LABEL_10;
        }
        return (unsigned int)-1073741811;
      case 0x9800012C:
        if ( a4 < 8 )
          return (unsigned int)-1073741306;
        v10 = -1073741637;
        if ( *(_DWORD *)a3 <= 1u )
        {
          v26 = *(_BYTE *)(a1 + 36);
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v27 = v26 & 0xFE;
          }
          else
          {
            v27 = v26 | 1;
            v26 = ~v26;
          }
          v6 = v26 & 1;
          *(_BYTE *)(a1 + 36) = v27;
          v10 = 0;
        }
        if ( (*(_DWORD *)a3 & 0xFFFFFFFD) != 0 )
        {
LABEL_36:
          if ( v10 < 0 )
            return (unsigned int)v10;
          goto LABEL_11;
        }
        v28 = *((_DWORD *)a3 + 1);
        if ( v28 < 0x6020000 )
        {
          if ( v28 < 0x6000000 )
          {
            v29 = *(_BYTE *)(a1 + 32);
            v6 = (v29 & 8) == 0;
            *(_BYTE *)(a1 + 32) = v29 & 0xE7 | 8;
          }
          else
          {
            v6 = (*(_BYTE *)(a1 + 32) & 0x18u) < 0x10;
            *(_BYTE *)(a1 + 32) = *(_BYTE *)(a1 + 32) & 0xE7 | 0x10;
          }
        }
        else
        {
          *(_BYTE *)(a1 + 36) |= 0x40u;
        }
        break;
      case 0xD8000027:
        goto LABEL_10;
      default:
        return (unsigned int)-1073741637;
    }
    v10 = 0;
    goto LABEL_36;
  }
  switch ( a2 )
  {
    case 0x98000016:
      v23 = 4;
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v24 = *(unsigned __int8 *)(v5 + 26);
      if ( TcpIsServerSKU )
      {
        if ( *(_DWORD *)a3 <= 0xFEu )
        {
LABEL_53:
          v25 = *a3;
          *(_BYTE *)(v5 + 26) = v25;
          if ( v25 > 1 )
          {
            switch ( v25 )
            {
              case 2u:
                v23 = 16;
                break;
              case 3u:
                v23 = 32;
                break;
              case 4u:
                v23 = 64;
                break;
            }
          }
          else
          {
            v23 = 10;
          }
          *(_WORD *)(v5 + 22) = v23;
          v22 = v24 == v25;
          goto LABEL_49;
        }
      }
      else if ( *(_DWORD *)a3 <= 1u || *(_DWORD *)a3 == 254 )
      {
        goto LABEL_53;
      }
      return (unsigned int)-1073741811;
    case 0x98000004:
      if ( a4 >= 0xC )
      {
        if ( *(_DWORD *)a3 == 1 )
        {
          v7 = *(_BYTE *)(a1 + 34);
          v8 = *((_DWORD *)a3 + 2);
          v9 = *((_DWORD *)a3 + 1);
          if ( (v7 & 8) == 0 || *(_DWORD *)(v5 + 4) != v9 || *(_DWORD *)(v5 + 8) != v8 )
            v6 = 1;
          *(_DWORD *)(v5 + 4) = v9;
          *(_BYTE *)(v5 + 33) |= 1u;
          *(_BYTE *)(v5 + 34) = v7 | 8;
          *(_DWORD *)(v5 + 8) = v8;
        }
        else
        {
          v19 = *(_BYTE *)(a1 + 34);
          *(_BYTE *)(a1 + 34) = v19 & 0xF7;
          v6 = (v19 & 8) != 0;
        }
        goto LABEL_10;
      }
      return (unsigned int)-1073741306;
    case 0x98000011:
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v12 = *(_WORD *)a3;
      v13 = *(_WORD *)(a1 + 20);
      v14 = *(_BYTE *)(a1 + 29);
      if ( *(_WORD *)a3 != 0xFFFF )
      {
        if ( v12 )
        {
          v15 = 300;
          if ( v12 > 0x12Cu )
            v15 = *(_WORD *)a3;
          v16 = 3000;
          *(_WORD *)a3 = v15;
          if ( (unsigned __int16)v15 < 0xBB8u )
            v16 = v15;
        }
        else
        {
          v16 = 3000;
        }
        *(_WORD *)a3 = v16;
        *(_WORD *)(v5 + 20) = v16;
      }
      v17 = a3[2];
      if ( v17 != 0xFF )
      {
        if ( v17 )
        {
          if ( v17 == 0xFE )
            a3[2] = 0;
        }
        else
        {
          a3[2] = 2;
        }
        *(_BYTE *)(v5 + 29) = a3[2];
      }
      if ( v13 == *(_WORD *)a3 )
      {
        v6 = 0;
        if ( v14 == a3[2] )
          goto LABEL_10;
      }
      goto LABEL_29;
  }
  if ( a2 != -1744830448 )
  {
    if ( a2 == -1744830446 )
    {
      *(_BYTE *)(a1 + 36) |= 0x20u;
LABEL_29:
      v6 = 1;
LABEL_10:
      v10 = 0;
      goto LABEL_11;
    }
    if ( a2 > 0x98000012 && a2 <= 0x98000014 )
      goto LABEL_10;
    return (unsigned int)-1073741637;
  }
  if ( !a4 )
    return (unsigned int)-1073741306;
  if ( (*(_BYTE *)(a1 + 34) & 0x13) != 0 )
    return (unsigned int)-1073741637;
  v20 = *(_BYTE *)(a1 + 36);
  v21 = *a3;
  *(_BYTE *)(a1 + 36) = v20 & 0xF7 | (v21 != 0 ? 8 : 0);
  LOBYTE(a1) = ~v20;
  v22 = (((unsigned int)a1 >> 3) & 1) == (v21 == 0);
LABEL_49:
  v10 = 0;
  v6 = !v22;
LABEL_11:
  if ( a5 )
    *a5 = v6;
  return (unsigned int)v10;
}
