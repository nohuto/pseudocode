/*
 * XREFs of sub_180133A00 @ 0x180133A00
 * Callers:
 *     sub_1800FB26C @ 0x1800FB26C (sub_1800FB26C.c)
 *     sub_1800FB2EC @ 0x1800FB2EC (sub_1800FB2EC.c)
 *     sub_1803EAF60 @ 0x1803EAF60 (sub_1803EAF60.c)
 * Callees:
 *     sub_180133A30 @ 0x180133A30 (sub_180133A30.c)
 */

__int64 __fastcall sub_180133A00(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180133A30(v1);
  }
  return result;
}
