/*
 * XREFs of sub_1804AA704 @ 0x1804AA704
 * Callers:
 *     sub_1804AA5C0 @ 0x1804AA5C0 (sub_1804AA5C0.c)
 * Callees:
 *     sub_1804A9A60 @ 0x1804A9A60 (sub_1804A9A60.c)
 */

__int64 __fastcall sub_1804AA704(__int64 a1)
{
  sub_1804A9A60(a1);
  *(_QWORD *)a1 = &off_1806965C0;
  *(_QWORD *)(a1 + 24) = off_180696580;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  return a1;
}
