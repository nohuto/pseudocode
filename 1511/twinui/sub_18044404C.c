/*
 * XREFs of sub_18044404C @ 0x18044404C
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E3050 @ 0x1801E3050 (sub_1801E3050.c)
 */

__int64 __fastcall sub_18044404C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1801E3050(*(__int64 **)(a2 + 96));
  }
  return result;
}
