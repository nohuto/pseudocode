/*
 * XREFs of sub_18050EDD0 @ 0x18050EDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180511860 @ 0x180511860 (sub_180511860.c)
 */

__int64 __fastcall sub_18050EDD0(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 24))-- == 1 && *(_DWORD *)(a1 + 28) == 2 )
    return sub_180511860();
  return result;
}
