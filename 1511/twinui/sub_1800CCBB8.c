/*
 * XREFs of sub_1800CCBB8 @ 0x1800CCBB8
 * Callers:
 *     sub_1800CC8EC @ 0x1800CC8EC (sub_1800CC8EC.c)
 *     sub_1800CCF9C @ 0x1800CCF9C (sub_1800CCF9C.c)
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_180234D78 @ 0x180234D78 (sub_180234D78.c)
 *     sub_18023662C @ 0x18023662C (sub_18023662C.c)
 *     sub_180236710 @ 0x180236710 (sub_180236710.c)
 *     sub_180236790 @ 0x180236790 (sub_180236790.c)
 * Callees:
 *     sub_1800CCC80 @ 0x1800CCC80 (sub_1800CCC80.c)
 *     sub_1800CCD94 @ 0x1800CCD94 (sub_1800CCD94.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 */

__int64 __fastcall sub_1800CCBB8(__int64 *a1, __int64 a2)
{
  __int64 *v2; // rbx
  unsigned __int64 v4; // rdi
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  char v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = a1 + 2;
  v4 = 2 * a2;
  if ( (a1[4] - a1[2]) >> 3 < (unsigned __int64)(2 * a2) )
  {
    if ( v4 > 0x1FFFFFFFFFFFFFFFLL )
      sub_18014B608("vector<T> too long");
    sub_1800CCD94(a1 + 2, v4);
  }
  v6 = *v2;
  v8 = *a1;
  v2[1] = v6;
  sub_1800CCC80((_DWORD)v2, (unsigned int)&v9, v6, v4, (__int64)&v8);
  result = a2 - 1;
  a1[5] = a2 - 1;
  a1[6] = a2;
  return result;
}
