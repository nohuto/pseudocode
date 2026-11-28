/*
 * XREFs of sub_18050EDF0 @ 0x18050EDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180511894 @ 0x180511894 (sub_180511894.c)
 */

__int64 __fastcall sub_18050EDF0(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 24))-- == 1 && *(_DWORD *)(a1 + 28) == 2 )
    return sub_180511894();
  return result;
}
