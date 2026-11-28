/*
 * XREFs of sub_1805B1498 @ 0x1805B1498
 * Callers:
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 * Callees:
 *     sub_1805B0F64 @ 0x1805B0F64 (sub_1805B0F64.c)
 *     sub_1805B120C @ 0x1805B120C (sub_1805B120C.c)
 */

char __fastcall sub_1805B1498(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rcx
  char result; // al
  __int64 v8; // rcx
  __int64 *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v5 = *a1;
  result = 1;
  if ( !v5 || (v9 = a2, v10 = a3, (result = sub_1805B120C(v5, (__int64)&v9)) != 0) )
  {
    v8 = *a2;
    if ( *a2 )
    {
      v9 = a1;
      v10 = a3;
      return sub_1805B0F64(v8, (__int64)&v9);
    }
  }
  return result;
}
