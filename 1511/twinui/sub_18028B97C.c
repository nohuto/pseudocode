/*
 * XREFs of sub_18028B97C @ 0x18028B97C
 * Callers:
 *     sub_18028A9C8 @ 0x18028A9C8 (sub_18028A9C8.c)
 *     sub_18028B600 @ 0x18028B600 (sub_18028B600.c)
 *     sub_18028B7C8 @ 0x18028B7C8 (sub_18028B7C8.c)
 *     sub_18028B848 @ 0x18028B848 (sub_18028B848.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18028BA7C @ 0x18028BA7C (sub_18028BA7C.c)
 *     sub_18028BD28 @ 0x18028BD28 (sub_18028BD28.c)
 */

__int64 __fastcall sub_18028B97C(__int64 *a1, __int64 a2)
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
    sub_18028BD28(a1 + 2, v4);
  }
  v6 = *v2;
  v8 = *a1;
  v2[1] = v6;
  sub_18028BA7C((_DWORD)v2, (unsigned int)&v9, v6, v4, (__int64)&v8);
  result = a2 - 1;
  a1[5] = a2 - 1;
  a1[6] = a2;
  return result;
}
