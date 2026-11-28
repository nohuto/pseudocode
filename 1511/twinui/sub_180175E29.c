/*
 * XREFs of sub_180175E29 @ 0x180175E29
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E4554 @ 0x1801E4554 (sub_1801E4554.c)
 */

__int64 __fastcall sub_180175E29(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1801E4554(*(__int64 **)(a2 + 112));
  }
  return result;
}
