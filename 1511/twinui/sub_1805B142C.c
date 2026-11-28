/*
 * XREFs of sub_1805B142C @ 0x1805B142C
 * Callers:
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 * Callees:
 *     sub_1805B1294 @ 0x1805B1294 (sub_1805B1294.c)
 *     sub_1805B131C @ 0x1805B131C (sub_1805B131C.c)
 */

char __fastcall sub_1805B142C(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rcx
  char result; // al
  __int64 v7; // rcx
  __int64 *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = *a1;
  result = 1;
  if ( !v5 || (v8 = a2, v9 = &v10, (result = sub_1805B1294(v5, (__int64)&v8)) != 0) )
  {
    v7 = *a2;
    if ( *a2 )
    {
      v8 = a1;
      v9 = &v10;
      return sub_1805B131C(v7, (__int64)&v8);
    }
  }
  return result;
}
