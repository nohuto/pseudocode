/*
 * XREFs of sub_180282810 @ 0x180282810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 *     sub_180282878 @ 0x180282878 (sub_180282878.c)
 */

void *__fastcall sub_180282810(void *a1, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  *(_QWORD *)a1 = &off_180613138;
  LOBYTE(a2) = 1;
  *((_QWORD *)a1 + 2) = off_1806130F8;
  sub_180282878(a1, a2);
  sub_1801E2924((void **)a1 + 7);
  *((_DWORD *)a1 + 7) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)a1 + 1);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
