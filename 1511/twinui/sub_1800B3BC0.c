/*
 * XREFs of sub_1800B3BC0 @ 0x1800B3BC0
 * Callers:
 *     sub_180051A78 @ 0x180051A78 (sub_180051A78.c)
 *     sub_1800B05D4 @ 0x1800B05D4 (sub_1800B05D4.c)
 *     sub_1800B1C74 @ 0x1800B1C74 (sub_1800B1C74.c)
 *     sub_1800B333C @ 0x1800B333C (sub_1800B333C.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 *     sub_1802CF5B0 @ 0x1802CF5B0 (sub_1802CF5B0.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 *     sub_1804AAF20 @ 0x1804AAF20 (sub_1804AAF20.c)
 *     sub_18051C6DC @ 0x18051C6DC (sub_18051C6DC.c)
 *     sub_18051F9FC @ 0x18051F9FC (sub_18051F9FC.c)
 *     sub_18054271C @ 0x18054271C (sub_18054271C.c)
 *     sub_1805448BC @ 0x1805448BC (sub_1805448BC.c)
 *     sub_180545964 @ 0x180545964 (sub_180545964.c)
 *     sub_18054707C @ 0x18054707C (sub_18054707C.c)
 *     sub_18056137C @ 0x18056137C (sub_18056137C.c)
 *     sub_180571A4C @ 0x180571A4C (sub_180571A4C.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 *     sub_18058963C @ 0x18058963C (sub_18058963C.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B3BC0(__int64 a1, LPVOID *a2, _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r9
  wchar_t *v7; // rax
  int v8; // r8d
  __int64 v9; // rcx
  wchar_t *v10; // rax
  wchar_t *v11; // r10
  int v12; // r11d
  __int64 v13; // r8
  __int16 v14; // ax
  signed __int64 v15; // r10
  __int16 v16; // ax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rsi
  LPVOID v19; // rax
  int v20; // edi
  unsigned __int64 v22; // r9
  __int64 v23[5]; // [rsp+0h] [rbp-298h] BYREF
  _WORD v24[72]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR v25[72]; // [rsp+D0h] [rbp-1C8h] BYREF
  wchar_t Str[136]; // [rsp+160h] [rbp-138h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( v23 != (__int64 *)-208LL )
    v25[0] = 0;
  if ( v23 != (__int64 *)-64LL )
    v24[0] = 0;
  v5 = 130LL;
  v6 = a1 - (_QWORD)Str;
  v7 = Str;
  v8 = 0;
  while ( 1 )
  {
    v9 = v5 + 2147483516;
    if ( v5 == -2147483516 )
      break;
    v9 = *(wchar_t *)((char *)v7 + v6);
    if ( !(_WORD)v9 )
      break;
    *v7++ = v9;
    if ( !--v5 )
    {
      --v7;
      v8 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v8 < 0 )
  {
    v12 = -2147024809;
  }
  else
  {
    v10 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v10 && (v11 = v10 + 1, v10[1]) )
    {
      *v10 = 0;
      v12 = 1;
      v5 = 65LL;
      if ( v23 == (__int64 *)-208LL )
        goto LABEL_25;
      v13 = 65LL;
      v12 = 0;
      v9 = (__int64)v25;
      while ( v13 != -2147483581 )
      {
        v14 = *(_WORD *)((char *)Str - (char *)v25 + v9);
        if ( !v14 )
          break;
        *(_WORD *)v9 = v14;
        v9 += 2LL;
        if ( !--v13 )
        {
          v9 -= 2LL;
          v12 = -2147024774;
          break;
        }
      }
      *(_WORD *)v9 = 0;
      if ( v12 >= 0 )
      {
LABEL_25:
        if ( v23 != (__int64 *)-64LL )
        {
          v12 = 0;
          v15 = (char *)v11 - (char *)v24;
          v9 = (__int64)v24;
          while ( v5 != -2147483581 )
          {
            v16 = *(_WORD *)(v15 + v9);
            if ( !v16 )
              break;
            *(_WORD *)v9 = v16;
            v9 += 2LL;
            if ( !--v5 )
            {
              v9 -= 2LL;
              v12 = -2147024774;
              break;
            }
          }
          *(_WORD *)v9 = 0;
        }
      }
    }
    else
    {
      v12 = -2147024809;
    }
  }
  v17 = -1LL;
  if ( a2 && v12 >= 0 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v25[v22] );
    v12 = sub_1800B2050(v9, v5, v25, v22, v23[4], a2);
  }
  if ( a3 && v12 >= 0 )
  {
    do
      ++v17;
    while ( v24[v17] );
    v18 = v17 + 1;
    *a3 = 0LL;
    if ( v17 + 1 < v17 )
    {
      v20 = -2147024362;
    }
    else
    {
      *a3 = 0LL;
      if ( is_mul_ok(v18, 2uLL) )
      {
        v19 = CoTaskMemAlloc(2 * v18);
        *a3 = v19;
        if ( !v19 )
        {
          v20 = -2147024882;
          goto LABEL_52;
        }
        v20 = 0;
        sub_1800B3FF0(v19, v17 + 1, v24, v17);
      }
      else
      {
        v20 = -2147024362;
      }
      if ( v20 >= 0 )
        return (unsigned int)v20;
    }
LABEL_52:
    if ( a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
    return (unsigned int)v20;
  }
  return (unsigned int)v12;
}
