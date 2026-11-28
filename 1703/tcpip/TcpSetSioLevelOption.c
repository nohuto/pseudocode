/*
 * XREFs of TcpSetSioLevelOption @ 0x1C0008EA0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A3374 (TcpSetSockOptListener.c)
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
  __int64 v6; // r10
  char v7; // r11
  unsigned int v8; // ecx
  int v9; // ecx
  char v11; // al
  int v12; // ecx
  int v13; // edx
  char v14; // al
  __int16 v15; // dx
  char v16; // cl
  unsigned __int8 v17; // al
  char v18; // cl
  bool v19; // zf
  __int16 v20; // cx
  char v21; // r8
  unsigned int v22; // eax
  char v23; // r8
  int v24; // r8d
  int v25; // edx
  char v26; // r8
  char v27; // al
  char v28; // al
  unsigned int v29; // eax
  bool v30; // cf
  char v31; // al
  char v32; // al

  v6 = a1;
  v7 = 0;
  if ( a2 <= 0x98000017 )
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
          *(_BYTE *)(v6 + 36) |= 0x40u;
          v19 = v18 == (char)*a3;
          *(_BYTE *)(v6 + 27) = *a3;
          v7 = !v19;
          goto LABEL_8;
        }
        *(_BYTE *)(v6 + 36) &= ~0x40u;
        break;
      case 0x98000004:
        if ( a4 >= 0xC )
        {
          if ( *(_DWORD *)a3 == 1 )
          {
            v11 = *(_BYTE *)(a1 + 34);
            v12 = *((_DWORD *)a3 + 2);
            v13 = *((_DWORD *)a3 + 1);
            if ( (v11 & 8) == 0 || *(_DWORD *)(v6 + 4) != v13 || (v7 = 0, *(_DWORD *)(v6 + 8) != v12) )
              v7 = 1;
            *(_DWORD *)(v6 + 4) = v13;
            *(_BYTE *)(v6 + 33) |= 1u;
            *(_BYTE *)(v6 + 34) = v11 | 8;
            *(_DWORD *)(v6 + 8) = v12;
          }
          else
          {
            v14 = *(_BYTE *)(a1 + 34);
            *(_BYTE *)(a1 + 34) = v14 & 0xF7;
            v7 = (v14 & 8) != 0;
          }
          goto LABEL_8;
        }
        return (unsigned int)-1073741306;
      case 0x98000011:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v15 = *(_WORD *)(a1 + 20);
        v16 = *(_BYTE *)(a1 + 29);
        if ( *(_WORD *)a3 != 0xFFFF )
        {
          if ( !*(_WORD *)a3 )
            *(_WORD *)a3 = 3000;
          *(_WORD *)(v6 + 20) = *(_WORD *)a3;
        }
        v17 = a3[2];
        if ( v17 != 0xFF )
        {
          if ( !v17 )
            a3[2] = 2;
          *(_BYTE *)(v6 + 29) = a3[2];
        }
        if ( v15 == *(_WORD *)a3 )
        {
          v7 = 0;
          if ( v16 == a3[2] )
            goto LABEL_8;
        }
        break;
      case 0x98000010:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (*(_BYTE *)(a1 + 34) & 0x13) == 0 )
        {
          v23 = *(_BYTE *)(a1 + 36);
          LOBYTE(a1) = ~v23;
          v7 = (((unsigned int)a1 >> 2) & 1) != (*a3 == 0);
          *(_BYTE *)(v6 + 36) = v23 ^ (v23 ^ (4 * (*a3 != 0))) & 4;
          goto LABEL_8;
        }
        return (unsigned int)-1073741637;
      case 0x98000012:
        *(_BYTE *)(a1 + 36) |= 0x10u;
        break;
      default:
        if ( a2 <= 0x98000012 )
          return (unsigned int)-1073741637;
        if ( a2 <= 0x98000014 )
          goto LABEL_8;
        if ( a2 != -1744830442 )
          return (unsigned int)-1073741637;
        v20 = 4;
        if ( a4 >= 4 )
        {
          v21 = *(_BYTE *)(v6 + 26);
          if ( TcpIsServerSKU )
          {
            if ( *(_DWORD *)a3 > 0xFEu )
              return (unsigned int)-1073741811;
          }
          else if ( *(_DWORD *)a3 > 1u && *(_DWORD *)a3 != 254 )
          {
            return (unsigned int)-1073741811;
          }
          v22 = *a3;
          *(_BYTE *)(v6 + 26) = v22;
          if ( v22 > 1 )
          {
            switch ( v22 )
            {
              case 2u:
                v20 = 16;
                break;
              case 3u:
                v20 = 32;
                break;
              case 4u:
                v20 = 64;
                break;
            }
          }
          else
          {
            v20 = 10;
          }
          *(_WORD *)(v6 + 22) = v20;
          v9 = 0;
          v7 = v21 != (char)v22;
          goto LABEL_9;
        }
        return (unsigned int)-1073741306;
    }
    v7 = 1;
    goto LABEL_8;
  }
  if ( a2 != -1744830234 )
  {
    switch ( a2 )
    {
      case 0x98000018:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v24 = *(_DWORD *)a3;
        v25 = *(_BYTE *)(a1 + 37) & 7;
        if ( v24 >= 3 )
          return (unsigned int)-1073741811;
        *(_BYTE *)(a1 + 37) ^= (v24 ^ *(_BYTE *)(a1 + 37)) & 7;
        v26 = *(_BYTE *)(a1 + 37);
        if ( (v26 & 7u) < 2 )
        {
          v27 = *(_BYTE *)(a1 + 32);
          if ( (v27 & 7) == 0 )
          {
            *(_BYTE *)(a1 + 33) |= 0x18u;
            *(_BYTE *)(a1 + 32) = v27 & 0xF8 | 4;
          }
        }
        v7 = (v26 & 7) != v25;
        goto LABEL_60;
      case 0x980000E9:
        goto LABEL_8;
      case 0x9800012C:
        if ( a4 < 8 )
          return (unsigned int)-1073741306;
        v9 = -1073741637;
        if ( *(_DWORD *)a3 <= 1u )
        {
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v28 = *(_BYTE *)(v6 + 35) & 0x7F;
            v7 = *(_BYTE *)(v6 + 35) >> 7;
          }
          else
          {
            v28 = *(_BYTE *)(v6 + 35) | 0x80;
            v7 = *(_BYTE *)(v6 + 35) < 0x80u;
          }
          *(_BYTE *)(v6 + 35) = v28;
          v9 = 0;
        }
        if ( (*(_DWORD *)a3 & 0xFFFFFFFD) != 0 )
        {
LABEL_61:
          if ( v9 < 0 )
            return (unsigned int)v9;
          goto LABEL_9;
        }
        v29 = *((_DWORD *)a3 + 1);
        if ( v29 < 0x6020000 )
        {
          v30 = v29 < 0x6000000;
          v31 = *(_BYTE *)(v6 + 32);
          if ( v30 )
          {
            v7 = (v31 & 8) == 0;
            v32 = v31 & 0xE7 | 8;
          }
          else
          {
            v7 = (v31 & 0x10) == 0;
            v32 = v31 & 0xE7 | 0x10;
          }
          *(_BYTE *)(v6 + 32) = v32;
        }
        else
        {
          *(_BYTE *)(v6 + 36) |= 0x20u;
        }
LABEL_60:
        v9 = 0;
        goto LABEL_61;
      case 0xD8000027:
        goto LABEL_8;
    }
    return (unsigned int)-1073741637;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v8 = *(_DWORD *)a3;
  v7 = *(_DWORD *)a3 != *(unsigned __int8 *)(v6 + 30);
  if ( !*(_DWORD *)a3 )
  {
    *(_BYTE *)(v6 + 30) = 0;
    goto LABEL_8;
  }
  if ( v8 > 0x40 || ((v8 - 1) & v8) != 0 )
    return (unsigned int)-1073741811;
  *(_BYTE *)(v6 + 30) = v8;
LABEL_8:
  v9 = 0;
LABEL_9:
  if ( a5 )
    *a5 = v7;
  return (unsigned int)v9;
}
