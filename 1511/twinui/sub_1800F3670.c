/*
 * XREFs of sub_1800F3670 @ 0x1800F3670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 */

__int64 __fastcall sub_1800F3670(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 68) && (a2 == 10 || a2 == 7) )
    return sub_1800F3C90(a1 - 80, 4LL);
  return result;
}
