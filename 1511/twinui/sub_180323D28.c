/*
 * XREFs of sub_180323D28 @ 0x180323D28
 * Callers:
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_18032402C @ 0x18032402C (sub_18032402C.c)
 *     sub_180344C88 @ 0x180344C88 (sub_180344C88.c)
 *     sub_18034A840 @ 0x18034A840 (sub_18034A840.c)
 * Callees:
 *     sub_18033C668 @ 0x18033C668 (sub_18033C668.c)
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 */

__int64 __fastcall sub_180323D28(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( !*a1 )
    result = sub_180348B80();
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v6 = 1;
    return sub_18033C668(v5, a2, a2, &v6);
  }
  return result;
}
