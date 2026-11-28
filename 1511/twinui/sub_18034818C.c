/*
 * XREFs of sub_18034818C @ 0x18034818C
 * Callers:
 *     sub_180343390 @ 0x180343390 (sub_180343390.c)
 *     sub_1803434A0 @ 0x1803434A0 (sub_1803434A0.c)
 *     sub_180343A20 @ 0x180343A20 (sub_180343A20.c)
 * Callees:
 *     sub_180345E80 @ 0x180345E80 (sub_180345E80.c)
 */

__int64 __fastcall sub_18034818C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 256) != -1 && *(_DWORD *)(a1 + 328) == 4 )
    return sub_180345E80(a1, a1 + 264);
  return result;
}
