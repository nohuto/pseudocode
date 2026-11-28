/*
 * XREFs of sub_18050EE10 @ 0x18050EE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805116D0 @ 0x1805116D0 (sub_1805116D0.c)
 */

__int64 __fastcall sub_18050EE10(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 28) = 1;
    result = sub_1805116D0();
  }
  ++*(_DWORD *)(a1 + 40);
  return result;
}
