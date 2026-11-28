/*
 * XREFs of sub_180295630 @ 0x180295630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 */

__int64 __fastcall sub_180295630(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = 2147500035LL;
  if ( a3 )
  {
    *a3 = 0LL;
    result = 2147942487LL;
    if ( a2 )
      return sub_180294144(a1 + 328, a2, *(_QWORD *)(*(_QWORD *)a2 + 24LL), a3);
  }
  return result;
}
