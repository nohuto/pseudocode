/*
 * XREFs of sub_180170320 @ 0x180170320
 * Callers:
 *     sub_180170330 @ 0x180170330 (sub_180170330.c)
 *     sub_180170340 @ 0x180170340 (sub_180170340.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180170320(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
  *(_DWORD *)(a1 + 24) = result;
  return result;
}
