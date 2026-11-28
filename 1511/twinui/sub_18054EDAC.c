/*
 * XREFs of sub_18054EDAC @ 0x18054EDAC
 * Callers:
 *     sub_18035C708 @ 0x18035C708 (sub_18035C708.c)
 *     sub_1804BE474 @ 0x1804BE474 (sub_1804BE474.c)
 *     sub_18054ECEC @ 0x18054ECEC (sub_18054ECEC.c)
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 *     sub_18056BFB0 @ 0x18056BFB0 (sub_18056BFB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18054EEA0 @ 0x18054EEA0 (sub_18054EEA0.c)
 *     sub_18055E914 @ 0x18055E914 (sub_18055E914.c)
 */

__int64 __fastcall sub_18054EDAC(void *a1, int a2, __int64 a3, char a4, LPVOID ppv)
{
  _QWORD *nDenominator; // rdi
  HRESULT v8; // ebx
  int v9; // r9d
  int v10; // r8d
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h]

  v14 = a3;
  nDenominator = ppv;
  ppv = a1;
  *nDenominator = 0LL;
  sub_180007414(&ppv);
  if ( ppv
    || (sub_180008184((__int64 *)&ppv), v8 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv), v8 >= 0) )
  {
    v13 = 0LL;
    v12 = xmmword_18060ED78;
    sub_180008184(&v13);
    v8 = sub_18055E914((_DWORD)ppv, a2, (unsigned int)&v12, v9, (__int64)&v13);
    if ( v8 >= 0 )
      v8 = sub_18054EEA0((int)ppv, v13, v10, v14, a4, (int)nDenominator);
    sub_180008184(&v13);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
