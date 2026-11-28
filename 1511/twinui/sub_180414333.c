/*
 * XREFs of sub_180414333 @ 0x180414333
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040F7D0 @ 0x18040F7D0 (sub_18040F7D0.c)
 */

__int64 __fastcall sub_180414333(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return sub_18040F7D0(*(int **)(a2 + 80));
  }
  return result;
}
