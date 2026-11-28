/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C0074C9C
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C0074C50 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C0177D84 (IppTraceSortedAddressPairs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(char *a1, char *a2, _DWORD *a3)
{
  unsigned __int8 v3; // r9
  unsigned __int8 v5; // r11
  unsigned __int8 v6; // si
  unsigned __int8 v7; // cl
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned __int8 v10; // al
  unsigned __int8 v11; // bl
  unsigned int v12; // eax
  unsigned int v13; // ebx
  bool v14; // cf
  unsigned __int8 v15; // bl
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  unsigned __int8 v18; // di
  int v19; // eax
  int v20; // ebx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned __int8 v23; // al
  unsigned __int8 v24; // cl
  __int64 result; // rax
  char v26; // r9
  bool v27; // cf
  char v28; // r9
  char v29; // al
  char v30; // cl
  unsigned int v31; // ecx
  int v32; // ecx
  int v33; // eax

  v3 = *a1;
  if ( (*a1 & 1) != 0 )
  {
    v29 = *a2 & 1;
    *a3 = 16;
    return (unsigned int)(v29 != 0) - 1;
  }
  v5 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    *a3 = 16;
    return 1LL;
  }
  v6 = a2[1];
  v7 = a1[1];
  if ( ((v7 ^ v6) & 4) != 0 )
  {
    *a3 = 17;
    v30 = v7 & 4;
LABEL_41:
    v27 = v30 != 0;
    return v27 ? -1 : 1;
  }
  if ( ((v3 ^ v5) & 2) != 0 )
  {
    *a3 = 32;
    v26 = v3 & 2;
    goto LABEL_33;
  }
  if ( ((v3 ^ v5) & 4) != 0 )
  {
    *a3 = 48;
    v26 = v3 & 4;
    goto LABEL_33;
  }
  if ( ((v3 ^ v5) & 8) != 0 )
  {
    *a3 = 80;
    v26 = v3 & 8;
    goto LABEL_33;
  }
  if ( (v7 & 1) != (v6 & 1) )
  {
    *a3 = 81;
    v27 = (v7 & 1) != 0;
    return v27 ? -1 : 1;
  }
  v8 = *((_DWORD *)a1 + 2);
  if ( v8 != -1 )
  {
    v9 = *((_DWORD *)a2 + 2);
    if ( v8 != v9 && v9 != -1 )
    {
      *a3 = 96;
      v14 = v9 < v8;
      return v14 ? 1 : -1;
    }
  }
  if ( *((_DWORD *)a1 + 11) == *((_DWORD *)a2 + 11) )
  {
    v10 = a1[40];
    v11 = a2[40];
    if ( v10 != v11 )
    {
      *a3 = 97;
      v14 = v11 < v10;
      return v14 ? 1 : -1;
    }
  }
  if ( ((v3 ^ v5) & 0x80u) != 0 )
  {
    *a3 = 112;
    v14 = v3 < 0x80u;
    return v14 ? 1 : -1;
  }
  v12 = *((_DWORD *)a1 + 1);
  v13 = *((_DWORD *)a2 + 1);
  v14 = v12 < v13;
  if ( v12 != v13 )
  {
    *a3 = 113;
    return v14 ? 1 : -1;
  }
  v15 = a1[12];
  v16 = a2[12];
  v14 = v15 < v16;
  if ( v15 != v16 )
  {
    *a3 = 128;
    return v14 ? 1 : -1;
  }
  if ( ((v3 ^ v5) & 0x10) != 0 )
  {
    *a3 = 272;
    v28 = v3 & 0x10;
    goto LABEL_36;
  }
  v17 = a1[14];
  v18 = a2[14];
  if ( v17 != v18 )
  {
    *a3 = 288;
    if ( v17 >= v18 )
    {
      v14 = v18 < v15;
      return v14 ? 1 : -1;
    }
    v27 = v17 < v15;
    return v27 ? -1 : 1;
  }
  v19 = *((_DWORD *)a1 + 4);
  v20 = *((_DWORD *)a2 + 4);
  if ( v19 == v20 )
  {
    if ( ((v3 ^ v5) & 0x20) == 0 )
    {
      if ( ((v7 ^ v6) & 2) == 0 )
      {
        if ( ((v3 ^ v5) & 0x40) == 0 )
        {
          v21 = *((_DWORD *)a1 + 6);
          v22 = *((_DWORD *)a2 + 6);
          if ( v21 != v22 )
          {
            *a3 = 369;
            v14 = v22 < v21;
            return v14 ? 1 : -1;
          }
          v23 = a1[20];
          v24 = a2[20];
          if ( v23 == v24 )
          {
            if ( *((_DWORD *)a1 + 7) == 1 )
            {
              v32 = *((_DWORD *)a1 + 9);
              v33 = *((_DWORD *)a2 + 9);
              if ( v32 == v33 )
              {
                v33 = a1[32] & 1;
                v32 = a2[32] & 1;
              }
              result = (unsigned int)(v33 - v32);
              if ( (_DWORD)result )
              {
                *a3 = 385;
                return result;
              }
            }
            v23 = a1[13];
            v24 = a2[13];
            if ( v23 == v24 )
            {
              *a3 = 416;
              return 0LL;
            }
            *a3 = 400;
          }
          else
          {
            *a3 = 370;
          }
          v14 = v24 < v23;
          return v14 ? 1 : -1;
        }
        *a3 = 368;
        v28 = v3 & 0x40;
LABEL_36:
        v14 = v28 != 0;
        return v14 ? 1 : -1;
      }
      *a3 = 337;
      v30 = v7 & 2;
      goto LABEL_41;
    }
    *a3 = 336;
    v26 = v3 & 0x20;
LABEL_33:
    v27 = v26 != 0;
    return v27 ? -1 : 1;
  }
  v31 = -1;
  *a3 = 304;
  if ( v19 > v20 )
    return 1;
  return v31;
}
