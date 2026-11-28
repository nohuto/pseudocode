/*
 * XREFs of sub_180457B76 @ 0x180457B76
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 */

__int64 __fastcall sub_180457B76(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 176) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 176) &= ~1u;
    return sub_1801E3DF0((__int64 *)(a2 + 88));
  }
  return result;
}
