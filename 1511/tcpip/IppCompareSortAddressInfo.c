/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C00780B8
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C0078070 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C0165A9C (IppTraceSortedAddressPairs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(char *a1, char *a2, _DWORD *a3)
{
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // r10
  char v6; // di
  char v7; // si
  char v8; // r11
  unsigned int v9; // eax
  unsigned int v10; // r11d
  bool v11; // cf
  __int64 result; // rax
  unsigned __int8 v13; // al
  unsigned __int8 v14; // r11
  unsigned int v15; // eax
  unsigned int v16; // r11d
  unsigned __int8 v17; // r11
  unsigned __int8 v18; // al
  unsigned __int8 v19; // al
  unsigned __int8 v20; // bl
  int v21; // eax
  int v22; // r11d
  bool v23; // di
  bool v24; // cl
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned __int8 v27; // al
  unsigned __int8 v28; // cl
  int v29; // ecx
  int v30; // eax
  bool v31; // cf
  char v32; // al
  unsigned int v33; // ecx

  v4 = *a1;
  if ( (v4 & 1) != 0 )
  {
    v32 = *a2 & 1;
    *a3 = 16;
    return (unsigned int)(v32 != 0) - 1;
  }
  v5 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    *a3 = 16;
    return 1LL;
  }
  v6 = a1[1];
  v7 = a2[1];
  v8 = (v6 & 4) != 0;
  if ( v8 != ((v7 & 4) != 0) )
  {
    *a3 = 17;
    goto LABEL_37;
  }
  v8 = (v4 & 2) != 0;
  if ( v8 != ((v5 & 2) != 0) )
  {
    *a3 = 32;
LABEL_37:
    v31 = v8 != 0;
    return v31 ? -1 : 1;
  }
  v8 = (v4 & 4) != 0;
  if ( v8 != ((v5 & 4) != 0) )
  {
    *a3 = 48;
    goto LABEL_37;
  }
  v8 = (v4 & 8) != 0;
  if ( v8 != ((v5 & 8) != 0) )
  {
    *a3 = 80;
    goto LABEL_37;
  }
  v8 = v6 & 1;
  if ( (v6 & 1) != (v7 & 1) )
  {
    *a3 = 81;
    goto LABEL_37;
  }
  v9 = *((_DWORD *)a1 + 2);
  if ( v9 != -1 )
  {
    v10 = *((_DWORD *)a2 + 2);
    if ( v9 != v10 && v10 != -1 )
    {
      *a3 = 96;
      v11 = v10 < v9;
      return v11 ? 1 : -1;
    }
  }
  if ( *((_DWORD *)a1 + 11) == *((_DWORD *)a2 + 11) )
  {
    v13 = a1[40];
    v14 = a2[40];
    if ( v13 != v14 )
    {
      *a3 = 97;
      v11 = v14 < v13;
      return v11 ? 1 : -1;
    }
  }
  v8 = v4 >> 7;
  if ( v4 >> 7 != v5 >> 7 )
  {
    *a3 = 112;
    goto LABEL_37;
  }
  v15 = *((_DWORD *)a1 + 1);
  v16 = *((_DWORD *)a2 + 1);
  v11 = v15 < v16;
  if ( v15 != v16 )
  {
    *a3 = 113;
    return v11 ? 1 : -1;
  }
  v17 = a1[12];
  v18 = a2[12];
  v11 = v17 < v18;
  if ( v17 != v18 )
  {
    *a3 = 128;
    return v11 ? 1 : -1;
  }
  if ( ((v4 & 0x10) != 0) != ((v5 & 0x10) != 0) )
  {
    *a3 = 272;
    v11 = (v4 & 0x10) != 0;
    return v11 ? 1 : -1;
  }
  v19 = a1[14];
  v20 = a2[14];
  if ( v19 != v20 )
  {
    *a3 = 288;
    if ( v19 >= v20 )
    {
      v11 = v20 < v17;
      return v11 ? 1 : -1;
    }
    v31 = v19 < v17;
    return v31 ? -1 : 1;
  }
  v21 = *((_DWORD *)a1 + 4);
  v22 = *((_DWORD *)a2 + 4);
  if ( v21 != v22 )
  {
    v33 = -1;
    *a3 = 304;
    if ( v21 > v22 )
      return 1;
    return v33;
  }
  v8 = (v4 & 0x20) != 0;
  if ( v8 != ((v5 & 0x20) != 0) )
  {
    *a3 = 336;
    goto LABEL_37;
  }
  v23 = (v6 & 2) != 0;
  if ( v23 != ((v7 & 2) != 0) )
  {
    *a3 = 337;
    v31 = v23;
    return v31 ? -1 : 1;
  }
  v24 = (v4 & 0x40) != 0;
  if ( v24 != ((v5 & 0x40) != 0) )
  {
    *a3 = 368;
    v11 = v24;
    return v11 ? 1 : -1;
  }
  v25 = *((_DWORD *)a1 + 6);
  v26 = *((_DWORD *)a2 + 6);
  if ( v25 != v26 )
  {
    *a3 = 369;
    v11 = v26 < v25;
    return v11 ? 1 : -1;
  }
  v27 = a1[20];
  v28 = a2[20];
  if ( v27 != v28 )
  {
    *a3 = 370;
    goto LABEL_34;
  }
  if ( *((_DWORD *)a1 + 7) != 1 )
    goto LABEL_30;
  v29 = *((_DWORD *)a1 + 9);
  v30 = *((_DWORD *)a2 + 9);
  if ( v29 == v30 )
  {
    v30 = a1[32] & 1;
    v29 = a2[32] & 1;
  }
  result = (unsigned int)(v30 - v29);
  if ( !(_DWORD)result )
  {
LABEL_30:
    v27 = a1[13];
    v28 = a2[13];
    if ( v27 == v28 )
    {
      *a3 = 416;
      return 0LL;
    }
    *a3 = 400;
LABEL_34:
    v11 = v28 < v27;
    return v11 ? 1 : -1;
  }
  *a3 = 385;
  return result;
}
