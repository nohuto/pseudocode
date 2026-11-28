/*
 * XREFs of sub_18053319C @ 0x18053319C
 * Callers:
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_1805329E4 @ 0x1805329E4 (sub_1805329E4.c)
 */

__int64 __fastcall sub_18053319C(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 317) )
  {
    result = sub_1805329E4(a1);
    *(_BYTE *)(a1 + 317) = 0;
  }
  if ( *(_DWORD *)(a1 + 320) == a2 )
    *(_DWORD *)(a1 + 320) = 0;
  return result;
}
