/*
 * XREFs of sub_180234E98 @ 0x180234E98
 * Callers:
 *     sub_180234008 @ 0x180234008 (sub_180234008.c)
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 */

__int64 __fastcall sub_180234E98(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 == 0x666666666666665LL )
    sub_18014B608("list<T> too long");
  result = v1 + 1;
  *(_QWORD *)(a1 + 8) = v1 + 1;
  return result;
}
