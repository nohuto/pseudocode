/*
 * XREFs of sub_18050EE40 @ 0x18050EE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180511798 @ 0x180511798 (sub_180511798.c)
 */

__int64 __fastcall sub_18050EE40(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 28) = 1;
    result = sub_180511798();
  }
  ++*(_DWORD *)(a1 + 40);
  return result;
}
