/*
 * XREFs of sub_18042CF48 @ 0x18042CF48
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E3050 @ 0x1801E3050 (sub_1801E3050.c)
 */

__int64 __fastcall sub_18042CF48(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1801E3050(*(__int64 **)(a2 + 112));
  }
  return result;
}
