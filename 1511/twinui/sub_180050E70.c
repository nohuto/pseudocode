/*
 * XREFs of sub_180050E70 @ 0x180050E70
 * Callers:
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 *     sub_180051CE8 @ 0x180051CE8 (sub_180051CE8.c)
 *     sub_180378244 @ 0x180378244 (sub_180378244.c)
 * Callees:
 *     wcsspn @ 0x18014B8A2 (wcsspn.c)
 */

__int64 __fastcall sub_180050E70(LPCWCH lpString1, int a2, unsigned int *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  const wchar_t *v8; // rbp
  size_t v9; // rax
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  int v15; // ebp
  int v16; // r12d
  int v17; // r14d
  int v18; // ebx
  int v19; // eax
  wchar_t *EndPtr; // [rsp+78h] [rbp+20h] BYREF

  v6 = -2147024809;
  if ( ((a2 - 8) & 0xFFFFFFFC) == 0 && a2 != 9 )
  {
    if ( *lpString1 == 35 )
    {
      v7 = 1;
LABEL_5:
      v8 = (const wchar_t *)&lpString1[v7];
      v9 = wcsspn(v8, L"0123456789ABCDEFabcdef");
      if ( v9 == 6 && a2 == 8 || v9 == 8 && (unsigned int)(a2 - 10) <= 1 )
      {
        EndPtr = 0LL;
        v10 = wcstoui64(v8, &EndPtr, 16);
        if ( &lpString1[a2 - 1] == (const WCHAR *)EndPtr && v10 != -1LL )
        {
          v11 = BYTE1(v10) << 8;
          if ( a2 == 11 )
          {
            v12 = v11 | ((BYTE2(v10) | 0xFFFFFF00) << 16);
            v13 = (unsigned __int8)v10;
          }
          else
          {
            v12 = v11 | (((unsigned __int8)v10 | 0xFFFFFF00) << 16);
            v13 = BYTE2(v10);
          }
          *a3 = v13 | v12;
          return 0;
        }
      }
      goto LABEL_22;
    }
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v7 = 2;
      goto LABEL_5;
    }
  }
LABEL_22:
  v15 = 0;
  v16 = a2 - 1;
  v17 = 142;
  while ( 1 )
  {
    v18 = (v17 - v15) / 2 + v15;
    v19 = CompareStringOrdinal(lpString1, v16, (LPCWCH)(&off_18063F250)[2 * v18], -1, 1);
    if ( v19 != 1 )
      break;
    v17 = v18 - 1;
LABEL_27:
    if ( v15 > v17 )
      return v6;
  }
  if ( v19 == 3 )
  {
    v15 = v18 + 1;
    goto LABEL_27;
  }
  *a3 = *((_DWORD *)&off_18063F250 + 4 * v18 + 2);
  return 0;
}
