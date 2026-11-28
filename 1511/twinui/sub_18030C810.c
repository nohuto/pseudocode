/*
 * XREFs of sub_18030C810 @ 0x18030C810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_1803217D4 @ 0x1803217D4 (sub_1803217D4.c)
 */

__int64 __fastcall sub_18030C810(__int64 a1)
{
  __int64 result; // rax

  result = sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8) + 232LL));
  if ( result )
    return sub_1803217D4(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8));
  return result;
}
