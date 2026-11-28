/*
 * XREFs of sub_180423F80 @ 0x180423F80
 * Callers:
 *     sub_180424020 @ 0x180424020 (sub_180424020.c)
 * Callees:
 *     sub_18042929C @ 0x18042929C (sub_18042929C.c)
 */

__int64 __fastcall sub_180423F80(__int64 a1, __int64 a2, unsigned int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = a4;
  v8 = a3;
  v7 = a2;
  v5 = a5;
  *a5 = 0LL;
  if ( a3 <= 1 )
    return sub_18042929C(v5, &v8, &v9, &v7);
  else
    return 2147942487LL;
}
