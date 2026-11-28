/*
 * XREFs of sub_1805986F0 @ 0x1805986F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180599230 @ 0x180599230 (sub_180599230.c)
 */

BOOL __fastcall sub_1805986F0(__int64 a1)
{
  sub_180599230(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  return DeleteObject(*(HGDIOBJ *)(a1 + 16));
}
