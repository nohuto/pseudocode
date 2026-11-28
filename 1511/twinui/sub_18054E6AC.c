/*
 * XREFs of sub_18054E6AC @ 0x18054E6AC
 * Callers:
 *     sub_18035C708 @ 0x18035C708 (sub_18035C708.c)
 *     sub_180390798 @ 0x180390798 (sub_180390798.c)
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 *     sub_18054ECEC @ 0x18054ECEC (sub_18054ECEC.c)
 *     sub_180562824 @ 0x180562824 (sub_180562824.c)
 *     sub_18056BFB0 @ 0x18056BFB0 (sub_18056BFB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800588B0 @ 0x1800588B0 (sub_1800588B0.c)
 *     sub_18055E914 @ 0x18055E914 (sub_18055E914.c)
 */

__int64 __fastcall sub_18054E6AC(void *a1, int a2, HBITMAP *a3)
{
  int v5; // ebx
  int v6; // r9d
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0LL;
  ppv = a1;
  sub_180007414(&ppv);
  if ( ppv
    || (sub_180008184((__int64 *)&ppv), v5 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv), v5 >= 0) )
  {
    v10 = 0LL;
    v8 = xmmword_18063A4E0;
    sub_180008184((__int64 *)&v10);
    v5 = sub_18055E914((_DWORD)ppv, a2, (unsigned int)&v8, v6, (__int64)&v10);
    if ( v5 >= 0 )
      v5 = sub_1800588B0(v10, a3);
    sub_180008184((__int64 *)&v10);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
