/*
 * XREFs of sub_180385160 @ 0x180385160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180386024 @ 0x180386024 (sub_180386024.c)
 */

__int64 __fastcall sub_180385160(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = sub_180386024();
  *a2 = *(_QWORD *)(a1 + 328);
  return result;
}
