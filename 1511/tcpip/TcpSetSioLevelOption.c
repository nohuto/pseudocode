/*
 * XREFs of TcpSetSioLevelOption @ 0x1C00204BC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0020FD4 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A0020 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSioLevelOption(__int64 a1, unsigned int a2, char *a3, unsigned __int64 a4, char *a5)
{
  char v7; // r11
  int v8; // ecx
  char v9; // al
  bool v10; // zf
  int v11; // ecx
  unsigned int v13; // ecx
  char v14; // al
  int v15; // ecx
  int v16; // edx
  unsigned int v17; // eax
  __int16 v18; // dx
  char v19; // cl
  char v20; // al
  char v21; // cl
  char v22; // al
  char v23; // r8
  int v24; // ecx
  char v25; // dl
  unsigned __int8 v26; // al
  char v27; // al
  char v28; // r11
  char v29; // al

  v7 = 0;
  if ( a2 > 0x98000016 )
  {
    if ( a2 == -1744830234 )
    {
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v13 = *(_DWORD *)a3;
      v7 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
      if ( !*(_DWORD *)a3 )
      {
        *(_BYTE *)(a1 + 30) = 0;
        goto LABEL_9;
      }
      if ( v13 <= 0x40 && ((v13 - 1) & v13) == 0 )
      {
        *(_BYTE *)(a1 + 30) = v13;
        goto LABEL_9;
      }
      return (unsigned int)-1073741811;
    }
    if ( a2 != -1744830441 )
    {
      if ( a2 == -1744830440 )
      {
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v24 = *(_BYTE *)(a1 + 36) & 7;
        if ( *(int *)a3 < 3 )
        {
          *(_BYTE *)(a1 + 36) ^= (*(_DWORD *)a3 ^ *(_BYTE *)(a1 + 36)) & 7;
          v25 = *(_BYTE *)(a1 + 36);
          if ( (v25 & 7u) < 2 )
            *(_BYTE *)(a1 + 32) |= 0x18u;
          v10 = (v25 & 7) == v24;
          goto LABEL_8;
        }
        return (unsigned int)-1073741811;
      }
      if ( a2 != -1744830164 )
        return (unsigned int)-1073741637;
      if ( a4 < 8 )
        return (unsigned int)-1073741306;
      v11 = -1073741637;
      if ( *(_DWORD *)a3 <= 1u )
      {
        v26 = *(_BYTE *)(a1 + 34);
        v7 = v26 >> 7;
        if ( *((_DWORD *)a3 + 1) < 0x6000000u )
        {
          v27 = v26 & 0x7F;
        }
        else
        {
          v7 = *(_BYTE *)(a1 + 34) >> 7 == 0;
          v27 = v26 | 0x80;
        }
        *(_BYTE *)(a1 + 34) = v27;
        v11 = 0;
      }
      if ( (*(_DWORD *)a3 & 0xFFFFFFFD) != 0 )
      {
LABEL_35:
        if ( v11 < 0 )
          return (unsigned int)v11;
        goto LABEL_10;
      }
      v17 = *((_DWORD *)a3 + 1);
      if ( v17 < 0x6020000 )
      {
        if ( v17 < 0x6000000 )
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
LABEL_34:
      v11 = 0;
      goto LABEL_35;
    }
    if ( !a4 )
      return (unsigned int)-1073741306;
    if ( (unsigned __int8)*a3 >= 2u )
      return (unsigned int)-1073741811;
    v21 = *(_BYTE *)(a1 + 27);
    v7 = 0;
    if ( *a3 )
    {
      *(_BYTE *)(a1 + 35) |= 0x80u;
      v22 = *a3;
      *(_BYTE *)(a1 + 27) = *a3;
      if ( v21 == v22 )
        goto LABEL_34;
    }
    else
    {
      *(_BYTE *)(a1 + 35) &= ~0x80u;
    }
    v7 = 1;
    goto LABEL_34;
  }
  if ( a2 != -1744830442 )
  {
    switch ( a2 )
    {
      case 0x98000004:
        if ( a4 >= 0xC )
        {
          if ( *(_DWORD *)a3 == 1 )
          {
            v14 = *(_BYTE *)(a1 + 33);
            v15 = *((_DWORD *)a3 + 2);
            v16 = *((_DWORD *)a3 + 1);
            if ( (v14 & 8) == 0 || *(_DWORD *)(a1 + 4) != v16 || (v7 = 0, *(_DWORD *)(a1 + 8) != v15) )
              v7 = 1;
            *(_DWORD *)(a1 + 4) = v16;
            *(_BYTE *)(a1 + 32) |= 1u;
            *(_BYTE *)(a1 + 33) = v14 | 8;
            *(_DWORD *)(a1 + 8) = v15;
          }
          else
          {
            v7 = (*(_BYTE *)(a1 + 33) & 8) != 0;
            *(_BYTE *)(a1 + 33) &= ~8u;
          }
          goto LABEL_9;
        }
        return (unsigned int)-1073741306;
      case 0x98000011:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v18 = *(_WORD *)(a1 + 20);
        v19 = *(_BYTE *)(a1 + 29);
        if ( *(_WORD *)a3 != 0xFFFF )
        {
          if ( !*(_WORD *)a3 )
            *(_WORD *)a3 = 3000;
          *(_WORD *)(a1 + 20) = *(_WORD *)a3;
        }
        v20 = a3[2];
        if ( v20 != -1 )
        {
          if ( !v20 )
            a3[2] = 2;
          *(_BYTE *)(a1 + 29) = a3[2];
        }
        if ( v18 == *(_WORD *)a3 )
        {
          v7 = 0;
          if ( v19 == a3[2] )
            goto LABEL_9;
        }
LABEL_48:
        v7 = 1;
        goto LABEL_9;
      case 0x98000010:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (*(_BYTE *)(a1 + 33) & 0x13) == 0 )
        {
          v23 = *(_BYTE *)(a1 + 35);
          v7 = (((unsigned __int8)~v23 >> 2) & 1) != (*a3 == 0);
          *(_BYTE *)(a1 + 35) = v23 ^ (v23 ^ (4 * (*a3 != 0))) & 4;
          goto LABEL_9;
        }
        break;
      case 0x98000012:
        *(_BYTE *)(a1 + 35) |= 0x20u;
        goto LABEL_48;
      default:
        if ( a2 + 1744830445 <= 1 )
          goto LABEL_9;
        break;
    }
    return (unsigned int)-1073741637;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v8 = *(unsigned __int8 *)(a1 + 26);
  if ( *(_DWORD *)a3 > 1u )
    return (unsigned int)-1073741811;
  v9 = *a3;
  *(_BYTE *)(a1 + 26) = *a3;
  if ( v9 == 1 )
    *(_WORD *)(a1 + 22) = 10;
  v10 = v8 == *(unsigned __int8 *)(a1 + 26);
LABEL_8:
  v7 = !v10;
LABEL_9:
  v11 = 0;
LABEL_10:
  if ( a5 )
    *a5 = v7;
  return (unsigned int)v11;
}
