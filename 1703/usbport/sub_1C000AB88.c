/*
 * XREFs of sub_1C000AB88 @ 0x1C000AB88
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000B448 @ 0x1C000B448 (sub_1C000B448.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C000ABBC @ 0x1C000ABBC (sub_1C000ABBC.c)
 *     sub_1C00325D8 @ 0x1C00325D8 (sub_1C00325D8.c)
 */

__int64 __fastcall sub_1C000AB88(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
    result = sub_1C00325D8(a1, a2, *(_QWORD *)(a2 + 64));
  else
    result = sub_1C000ABBC();
  if ( !(_DWORD)result )
    *(_BYTE *)(a2 + 92) = 1;
  return result;
}
