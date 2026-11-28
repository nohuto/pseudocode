/*
 * XREFs of sub_1804E8D30 @ 0x1804E8D30
 * Callers:
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_18001C024 @ 0x18001C024 (sub_18001C024.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_1804E8D30(int a1, int a2, _DWORD *a3)
{
  int v4; // r9d
  __int64 *v5; // rcx
  _OWORD v7[6]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v8; // [rsp+60h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0;
  v4 = 0;
  if ( a1 != a2 )
  {
    v5 = (__int64 *)v7;
    v7[0] = _mm_load_si128((const __m128i *)&xmmword_1806DCED0);
    v7[1] = _mm_load_si128((const __m128i *)&xmmword_1806DCF30);
    v7[2] = _mm_load_si128((const __m128i *)&xmmword_1806DCF10);
    v7[3] = _mm_load_si128((const __m128i *)&xmmword_1806DCF20);
    v7[4] = _mm_load_si128((const __m128i *)&xmmword_1806DCEF0);
    v7[5] = _mm_load_si128((const __m128i *)&xmmword_1806DCEE0);
    while ( *(_DWORD *)v5 != a1 || *((_DWORD *)v5 + 1) != a2 )
    {
      v5 = (__int64 *)((char *)v5 + 12);
      if ( v5 == &v8 )
        goto LABEL_10;
    }
    v4 = *((_DWORD *)v5 + 2);
  }
LABEL_10:
  if ( a3 )
    *a3 = v4;
  return v4 != 0;
}
