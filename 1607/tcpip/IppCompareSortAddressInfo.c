/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C0019AB8
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C0019A70 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C0172398 (IppTraceSortedAddressPairs.c)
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
  unsigned __int8 v11; // al
  unsigned __int8 v12; // r11
  unsigned int v13; // eax
  unsigned int v14; // r11d
  bool v15; // cf
  unsigned __int8 v16; // r11
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  unsigned __int8 v19; // bl
  int v20; // eax
  int v21; // r11d
  bool v22; // di
  bool v23; // cl
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned __int8 v26; // al
  unsigned __int8 v27; // cl
  int v28; // ecx
  int v29; // eax
  __int64 result; // rax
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
      v15 = v10 < v9;
      return v15 ? 1 : -1;
    }
  }
  if ( *((_DWORD *)a1 + 11) == *((_DWORD *)a2 + 11) )
  {
    v11 = a1[40];
    v12 = a2[40];
    if ( v11 != v12 )
    {
      *a3 = 97;
      v15 = v12 < v11;
      return v15 ? 1 : -1;
    }
  }
  v8 = v4 >> 7;
  if ( v4 >> 7 != v5 >> 7 )
  {
    *a3 = 112;
    goto LABEL_37;
  }
  v13 = *((_DWORD *)a1 + 1);
  v14 = *((_DWORD *)a2 + 1);
  v15 = v13 < v14;
  if ( v13 != v14 )
  {
    *a3 = 113;
    return v15 ? 1 : -1;
  }
  v16 = a1[12];
  v17 = a2[12];
  v15 = v16 < v17;
  if ( v16 != v17 )
  {
    *a3 = 128;
    return v15 ? 1 : -1;
  }
  if ( ((v4 & 0x10) != 0) != ((v5 & 0x10) != 0) )
  {
    *a3 = 272;
    v15 = (v4 & 0x10) != 0;
    return v15 ? 1 : -1;
  }
  v18 = a1[14];
  v19 = a2[14];
  if ( v18 != v19 )
  {
    *a3 = 288;
    if ( v18 >= v19 )
    {
      v15 = v19 < v16;
      return v15 ? 1 : -1;
    }
    v31 = v18 < v16;
    return v31 ? -1 : 1;
  }
  v20 = *((_DWORD *)a1 + 4);
  v21 = *((_DWORD *)a2 + 4);
  if ( v20 != v21 )
  {
    v33 = -1;
    *a3 = 304;
    if ( v20 > v21 )
      return 1;
    return v33;
  }
  v8 = (v4 & 0x20) != 0;
  if ( v8 != ((v5 & 0x20) != 0) )
  {
    *a3 = 336;
    goto LABEL_37;
  }
  v22 = (v6 & 2) != 0;
  if ( v22 != ((v7 & 2) != 0) )
  {
    *a3 = 337;
    v31 = v22;
    return v31 ? -1 : 1;
  }
  v23 = (v4 & 0x40) != 0;
  if ( v23 != ((v5 & 0x40) != 0) )
  {
    *a3 = 368;
    v15 = v23;
    return v15 ? 1 : -1;
  }
  v24 = *((_DWORD *)a1 + 6);
  v25 = *((_DWORD *)a2 + 6);
  if ( v24 != v25 )
  {
    *a3 = 369;
    v15 = v25 < v24;
    return v15 ? 1 : -1;
  }
  v26 = a1[20];
  v27 = a2[20];
  if ( v26 != v27 )
  {
    *a3 = 370;
LABEL_34:
    v15 = v27 < v26;
    return v15 ? 1 : -1;
  }
  if ( *((_DWORD *)a1 + 7) != 1 )
    goto LABEL_27;
  v28 = *((_DWORD *)a1 + 9);
  v29 = *((_DWORD *)a2 + 9);
  if ( v28 == v29 )
  {
    v29 = a1[32] & 1;
    v28 = a2[32] & 1;
  }
  result = (unsigned int)(v29 - v28);
  if ( !(_DWORD)result )
  {
LABEL_27:
    v26 = a1[13];
    v27 = a2[13];
    if ( v26 == v27 )
    {
      *a3 = 416;
      return 0LL;
    }
    *a3 = 400;
    goto LABEL_34;
  }
  *a3 = 385;
  return result;
}
