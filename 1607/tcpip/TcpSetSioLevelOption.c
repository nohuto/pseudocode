/*
 * XREFs of TcpSetSioLevelOption @ 0x1C005ECAC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 * Callees:
 *     TcpConvertCwndLevelToCwnd @ 0x1C01354C4 (TcpConvertCwndLevelToCwnd.c)
 */

__int64 __fastcall TcpSetSioLevelOption(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned __int64 a4,
        char *a5)
{
  char v7; // r11
  char v8; // al
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  __int16 v13; // dx
  char v14; // cl
  unsigned __int8 v15; // al
  char v16; // cl
  char v17; // al
  char v18; // r8
  unsigned int v19; // edx
  __int16 v20; // ax
  __int64 v21; // r10
  int v22; // edx
  int v23; // r8d
  bool v24; // zf
  unsigned __int8 v25; // al
  char v26; // al
  unsigned int v27; // eax
  char v28; // r11
  char v29; // al
  unsigned int v30; // ecx
  int v31; // ecx
  char v32; // dl
  char v33; // al

  v7 = 0;
  if ( a2 > 0x98000016 )
  {
    switch ( a2 )
    {
      case 0x98000017:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( *a3 < 2u )
        {
          v16 = *(_BYTE *)(a1 + 27);
          v7 = 0;
          if ( !*a3 )
          {
            *(_BYTE *)(a1 + 35) &= ~0x80u;
            goto LABEL_33;
          }
          *(_BYTE *)(a1 + 35) |= 0x80u;
          v17 = *a3;
          *(_BYTE *)(a1 + 27) = *a3;
          if ( v16 != v17 )
LABEL_33:
            v7 = 1;
LABEL_34:
          v11 = 0;
          goto LABEL_35;
        }
        break;
      case 0x98000018:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v31 = *(_BYTE *)(a1 + 36) & 7;
        if ( *(int *)a3 < 3 )
        {
          *(_BYTE *)(a1 + 36) ^= (*(_DWORD *)a3 ^ *(_BYTE *)(a1 + 36)) & 7;
          v32 = *(_BYTE *)(a1 + 36);
          if ( (v32 & 7u) < 2 )
          {
            v33 = *(_BYTE *)(a1 + 31);
            if ( (v33 & 7) == 0 )
            {
              *(_BYTE *)(a1 + 32) |= 0x18u;
              *(_BYTE *)(a1 + 31) = v33 & 0xF8 | 4;
            }
          }
          v24 = (v32 & 7) == v31;
          goto LABEL_56;
        }
        break;
      case 0x980000E6:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v30 = *(_DWORD *)a3;
        v7 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
        if ( !*(_DWORD *)a3 )
        {
          *(_BYTE *)(a1 + 30) = 0;
          goto LABEL_10;
        }
        if ( v30 <= 0x40 && ((v30 - 1) & v30) == 0 )
        {
          *(_BYTE *)(a1 + 30) = v30;
          goto LABEL_10;
        }
        break;
      case 0x9800012C:
        if ( a4 < 8 )
          return (unsigned int)-1073741306;
        v11 = -1073741637;
        if ( *(_DWORD *)a3 <= 1u )
        {
          v25 = *(_BYTE *)(a1 + 34);
          v7 = v25 >> 7;
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v26 = v25 & 0x7F;
          }
          else
          {
            v7 = *(_BYTE *)(a1 + 34) >> 7 == 0;
            v26 = v25 | 0x80;
          }
          *(_BYTE *)(a1 + 34) = v26;
          v11 = 0;
        }
        if ( (*(_DWORD *)a3 & 0xFFFFFFFD) != 0 )
        {
LABEL_35:
          if ( v11 < 0 )
            return (unsigned int)v11;
          goto LABEL_11;
        }
        v27 = *((_DWORD *)a3 + 1);
        if ( v27 < 0x6020000 )
        {
          if ( v27 < 0x6000000 )
          {
            v28 = *(_BYTE *)(a1 + 31);
            v29 = v28 & 0xEF;
            v7 = (v28 & 8) == 0;
            *(_BYTE *)(a1 + 31) = v29 | 8;
          }
          else
          {
            v7 = (*(_BYTE *)(a1 + 31) & 0x18u) < 0x10;
            *(_BYTE *)(a1 + 31) = *(_BYTE *)(a1 + 31) & 0xE7 | 0x10;
          }
        }
        else
        {
          *(_BYTE *)(a1 + 35) |= 0x40u;
        }
        goto LABEL_34;
      default:
        return (unsigned int)-1073741637;
    }
    return (unsigned int)-1073741811;
  }
  switch ( a2 )
  {
    case 0x98000016:
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      if ( TcpIsServerSKU )
      {
        if ( *(_DWORD *)a3 > 0xFEu )
          return (unsigned int)-1073741811;
      }
      else if ( *(_DWORD *)a3 > 1u && *(_DWORD *)a3 != 254 )
      {
        return (unsigned int)-1073741811;
      }
      v19 = *a3;
      *(_BYTE *)(a1 + 26) = v19;
      v20 = TcpConvertCwndLevelToCwnd(v19);
      *(_WORD *)(v21 + 22) = v20;
      v24 = v23 == v22;
LABEL_56:
      v7 = !v24;
      goto LABEL_10;
    case 0x98000004:
      if ( a4 >= 0xC )
      {
        if ( *(_DWORD *)a3 == 1 )
        {
          v8 = *(_BYTE *)(a1 + 33);
          v9 = *((_DWORD *)a3 + 2);
          v10 = *((_DWORD *)a3 + 1);
          if ( (v8 & 8) == 0 || *(_DWORD *)(a1 + 4) != v10 || *(_DWORD *)(a1 + 8) != v9 )
            v7 = 1;
          *(_DWORD *)(a1 + 4) = v10;
          *(_BYTE *)(a1 + 32) |= 1u;
          *(_BYTE *)(a1 + 33) = v8 | 8;
          *(_DWORD *)(a1 + 8) = v9;
        }
        else
        {
          v7 = (*(_BYTE *)(a1 + 33) & 8) != 0;
          *(_BYTE *)(a1 + 33) &= ~8u;
        }
        goto LABEL_10;
      }
      return (unsigned int)-1073741306;
    case 0x98000011:
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v13 = *(_WORD *)(a1 + 20);
      v14 = *(_BYTE *)(a1 + 29);
      if ( *(_WORD *)a3 != 0xFFFF )
      {
        if ( !*(_WORD *)a3 )
          *(_WORD *)a3 = 3000;
        *(_WORD *)(a1 + 20) = *(_WORD *)a3;
      }
      v15 = a3[2];
      if ( v15 != 0xFF )
      {
        if ( !v15 )
          a3[2] = 2;
        *(_BYTE *)(a1 + 29) = a3[2];
      }
      if ( v13 == *(_WORD *)a3 )
      {
        v7 = 0;
        if ( v14 == a3[2] )
          goto LABEL_10;
      }
      goto LABEL_27;
    case 0x98000010:
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (*(_BYTE *)(a1 + 33) & 0x13) == 0 )
      {
        v18 = *(_BYTE *)(a1 + 35);
        v7 = (((unsigned __int8)~v18 >> 2) & 1) != (*a3 == 0);
        *(_BYTE *)(a1 + 35) = v18 ^ (v18 ^ (4 * (*a3 != 0))) & 4;
        goto LABEL_10;
      }
      return (unsigned int)-1073741637;
  }
  if ( a2 != -1744830446 )
  {
    if ( a2 + 1744830445 <= 1 )
      goto LABEL_10;
    return (unsigned int)-1073741637;
  }
  *(_BYTE *)(a1 + 35) |= 0x20u;
LABEL_27:
  v7 = 1;
LABEL_10:
  v11 = 0;
LABEL_11:
  if ( a5 )
    *a5 = v7;
  return (unsigned int)v11;
}
