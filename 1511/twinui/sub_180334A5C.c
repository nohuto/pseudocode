/*
 * XREFs of sub_180334A5C @ 0x180334A5C
 * Callers:
 *     sub_180333AC0 @ 0x180333AC0 (sub_180333AC0.c)
 *     sub_180333D50 @ 0x180333D50 (sub_180333D50.c)
 * Callees:
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 */

__int64 __fastcall sub_180334A5C(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 268) && *(int *)(a1 + 260) <= 0 )
  {
    if ( *(_BYTE *)(a1 + 269) )
      return sub_180334DA4(a1, 0LL);
  }
  return result;
}
