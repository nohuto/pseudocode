/*
 * XREFs of sub_18034815C @ 0x18034815C
 * Callers:
 *     sub_180343A20 @ 0x180343A20 (sub_180343A20.c)
 * Callees:
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 */

__int64 __fastcall sub_18034815C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 256) != -1 && *(_DWORD *)(a1 + 328) == 5 )
    return sub_180345528(a1, a1 + 264, 1);
  return result;
}
