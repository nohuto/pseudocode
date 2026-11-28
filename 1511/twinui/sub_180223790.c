/*
 * XREFs of sub_180223790 @ 0x180223790
 * Callers:
 *     sub_1802235F0 @ 0x1802235F0 (sub_1802235F0.c)
 *     sub_1802237C4 @ 0x1802237C4 (sub_1802237C4.c)
 *     sub_1802238A4 @ 0x1802238A4 (sub_1802238A4.c)
 *     sub_180223A14 @ 0x180223A14 (sub_180223A14.c)
 *     sub_180223BD0 @ 0x180223BD0 (sub_180223BD0.c)
 * Callees:
 *     sub_180223650 @ 0x180223650 (sub_180223650.c)
 */

__int64 __fastcall sub_180223790(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 560));
  if ( !v1 && a1 )
    sub_180223650((_QWORD *)a1, 1);
  return v1;
}
