/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C00972CC
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C0097280 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C0182208 (IppTraceSortedAddressPairs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(char *a1, char *a2, _DWORD *a3)
{
  unsigned __int8 v3; // r9
  unsigned __int8 v4; // r10
  char v5; // di
  char v6; // si
  char v7; // r11
  unsigned int v8; // eax
  unsigned int v9; // r11d
  unsigned __int8 v10; // al
  unsigned __int8 v11; // r11
  unsigned int v12; // eax
  unsigned int v13; // r11d
  bool v14; // cf
  unsigned __int8 v15; // r11
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  unsigned __int8 v18; // bl
  int v19; // eax
  int v20; // r11d
  bool v21; // di
  bool v22; // r9
  unsigned int v23; // eax
  unsigned int v24; // r9d
  unsigned __int8 v25; // al
  unsigned __int8 v26; // r9
  unsigned __int8 v27; // al
  unsigned __int8 v28; // cl
  char v30; // al
  bool v31; // cf
  unsigned int v32; // ecx

  v3 = *a1;
  if ( (*a1 & 1) != 0 )
  {
    v30 = *a2 & 1;
    *a3 = 16;
    return (unsigned int)(v30 != 0) - 1;
  }
  v4 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    *a3 = 16;
    return 1LL;
  }
  v5 = a1[1];
  v6 = a2[1];
  v7 = (v5 & 4) != 0;
  if ( v7 != ((v6 & 4) != 0) )
  {
    *a3 = 17;
    goto LABEL_33;
  }
  v7 = (v3 & 2) != 0;
  if ( v7 != ((v4 & 2) != 0) )
  {
    *a3 = 32;
LABEL_33:
    v31 = v7 != 0;
    return v31 ? -1 : 1;
  }
  v7 = (v3 & 4) != 0;
  if ( v7 != ((v4 & 4) != 0) )
  {
    *a3 = 48;
    goto LABEL_33;
  }
  v7 = (v3 & 8) != 0;
  if ( v7 != ((v4 & 8) != 0) )
  {
    *a3 = 80;
    goto LABEL_33;
  }
  v7 = v5 & 1;
  if ( (v5 & 1) != (v6 & 1) )
  {
    *a3 = 81;
    goto LABEL_33;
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
  if ( *((_DWORD *)a1 + 8) == *((_DWORD *)a2 + 8) )
  {
    v10 = a1[28];
    v11 = a2[28];
    if ( v10 != v11 )
    {
      *a3 = 97;
      v14 = v11 < v10;
      return v14 ? 1 : -1;
    }
  }
  v7 = v3 >> 7;
  if ( v3 >> 7 != v4 >> 7 )
  {
    *a3 = 112;
    goto LABEL_33;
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
  if ( ((v3 & 0x10) != 0) != ((v4 & 0x10) != 0) )
  {
    *a3 = 272;
    v14 = (v3 & 0x10) != 0;
    return v14 ? 1 : -1;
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
    v31 = v17 < v15;
    return v31 ? -1 : 1;
  }
  v19 = *((_DWORD *)a1 + 4);
  v20 = *((_DWORD *)a2 + 4);
  if ( v19 != v20 )
  {
    v32 = -1;
    *a3 = 304;
    if ( v19 > v20 )
      return 1;
    return v32;
  }
  v7 = (v3 & 0x20) != 0;
  if ( v7 != ((v4 & 0x20) != 0) )
  {
    *a3 = 336;
    goto LABEL_33;
  }
  v21 = (v5 & 2) != 0;
  if ( v21 != ((v6 & 2) != 0) )
  {
    *a3 = 337;
    v31 = v21;
    return v31 ? -1 : 1;
  }
  v22 = (v3 & 0x40) != 0;
  if ( v22 != ((v4 & 0x40) != 0) )
  {
    *a3 = 368;
    v14 = v22;
    return v14 ? 1 : -1;
  }
  v23 = *((_DWORD *)a1 + 6);
  v24 = *((_DWORD *)a2 + 6);
  if ( v23 != v24 )
  {
    *a3 = 369;
    v14 = v24 < v23;
    return v14 ? 1 : -1;
  }
  v25 = a1[20];
  v26 = a2[20];
  if ( v25 != v26 )
  {
    *a3 = 370;
    v14 = v26 < v25;
    return v14 ? 1 : -1;
  }
  v27 = a1[13];
  v28 = a2[13];
  if ( v27 != v28 )
  {
    *a3 = 400;
    v14 = v28 < v27;
    return v14 ? 1 : -1;
  }
  *a3 = 416;
  return 0LL;
}
