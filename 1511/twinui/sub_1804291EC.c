/*
 * XREFs of sub_1804291EC @ 0x1804291EC
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 */

__int64 __fastcall sub_1804291EC(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180043A60(*(__int64 **)(a2 + 96));
  }
  return result;
}
