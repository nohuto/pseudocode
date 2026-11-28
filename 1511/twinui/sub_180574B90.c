/*
 * XREFs of sub_180574B90 @ 0x180574B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054D958 @ 0x18054D958 (sub_18054D958.c)
 *     sub_180575418 @ 0x180575418 (sub_180575418.c)
 */

__int64 __fastcall sub_180574B90(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  double v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 40) )
    return 2147500037LL;
  result = sub_180575418(a1 - 8, &v4);
  if ( (int)result >= 0 )
    return sub_18054D958(*(_QWORD *)(a1 + 40), v3, v4);
  return result;
}
