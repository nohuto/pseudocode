/*
 * XREFs of sub_180567190 @ 0x180567190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805674C0 @ 0x1805674C0 (sub_1805674C0.c)
 *     sub_1805675EC @ 0x1805675EC (sub_1805675EC.c)
 */

__int64 __fastcall sub_180567190(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int *v6; // rax

  result = sub_1805675EC();
  v5 = 0LL;
  if ( (int)result >= 0 )
  {
    v6 = *(unsigned int **)(a1 + 56);
    if ( v6 )
      v5 = *v6;
    return sub_1805674C0(a1, v5, a2);
  }
  return result;
}
