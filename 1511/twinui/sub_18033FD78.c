/*
 * XREFs of sub_18033FD78 @ 0x18033FD78
 * Callers:
 *     sub_180159144 @ 0x180159144 (sub_180159144.c)
 *     sub_180340168 @ 0x180340168 (sub_180340168.c)
 * Callees:
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 *     sub_18034AC10 @ 0x18034AC10 (sub_18034AC10.c)
 */

__int64 __fastcall sub_18033FD78(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( !*a1 )
    result = sub_180348B80(a1);
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v6 = 1;
    return sub_18034AC10(v5, a2, a2, &v6);
  }
  return result;
}
