/*
 * XREFs of sub_180030D00 @ 0x180030D00
 * Callers:
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 * Callees:
 *     sub_180030BF8 @ 0x180030BF8 (sub_180030BF8.c)
 */

__int64 __fastcall sub_180030D00(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 48) )
  {
    *(_DWORD *)(a1 + 36) = 1;
    result = sub_180030BF8((__int64 *)a1);
  }
  ++*(_DWORD *)(a1 + 48);
  return result;
}
