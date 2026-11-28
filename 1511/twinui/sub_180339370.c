/*
 * XREFs of sub_180339370 @ 0x180339370
 * Callers:
 *     sub_180329C04 @ 0x180329C04 (sub_180329C04.c)
 * Callees:
 *     sub_1803394B0 @ 0x1803394B0 (sub_1803394B0.c)
 */

__int64 __fastcall sub_180339370(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)(a1 + 36) = a2;
  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( a2 != 16 )
      return sub_1803394B0(a1 - 360);
  }
  return result;
}
