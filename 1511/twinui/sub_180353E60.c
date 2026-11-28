/*
 * XREFs of sub_180353E60 @ 0x180353E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

void *__fastcall sub_180353E60(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180677B28;
  *((_QWORD *)a1 + 2) = off_1806779F0;
  EventUnregister(qword_18075E280);
  qword_18075E280 = 0LL;
  dword_18075E260 = 0;
  *((_DWORD *)a1 + 7) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
