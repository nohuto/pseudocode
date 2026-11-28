/*
 * XREFs of sub_18010D590 @ 0x18010D590
 * Callers:
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18001E328 @ 0x18001E328 (sub_18001E328.c)
 *     sub_18005B308 @ 0x18005B308 (sub_18005B308.c)
 *     sub_18010E84C @ 0x18010E84C (sub_18010E84C.c)
 *     sub_18028742C @ 0x18028742C (sub_18028742C.c)
 *     sub_180297BC4 @ 0x180297BC4 (sub_180297BC4.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 *     sub_1803FABC8 @ 0x1803FABC8 (sub_1803FABC8.c)
 *     sub_1804456C0 @ 0x1804456C0 (sub_1804456C0.c)
 *     sub_1804EB520 @ 0x1804EB520 (sub_1804EB520.c)
 *     sub_18050CCF8 @ 0x18050CCF8 (sub_18050CCF8.c)
 *     sub_180511F00 @ 0x180511F00 (sub_180511F00.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18010DA0C @ 0x18010DA0C (sub_18010DA0C.c)
 */

_QWORD *__fastcall sub_18010D590(_QWORD *a1, __int64 a2)
{
  bool v2; // zf
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  _QWORD *result; // rax

  v2 = *(_DWORD *)(a2 + 32) == 0;
  *a1 = &off_18060B378;
  a1[2] = a1;
  a1[3] = 0LL;
  v5 = (__int64)(a1 + 1);
  *(_QWORD *)v5 = 0LL;
  *(_DWORD *)(v5 + 24) = 0;
  *(_QWORD *)(v5 + 32) = 0LL;
  if ( !v2 )
    sub_1800A4DB0(v5);
  v6 = a1 + 7;
  sub_18010DA0C(a1 + 7, a2 + 56);
  a1[39] = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( a1[39] )
  {
    v6 = (_QWORD *)a1[39];
    if ( v6 )
      ++v6;
  }
  a1[6] = v6;
  a1[5] = v6 + 6;
  v2 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( !v2 )
    sub_1800A4E84((__int64 **)(a2 + 8));
  result = a1;
  *a1 = &off_18060B378;
  return result;
}
