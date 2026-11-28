/*
 * XREFs of sub_180284530 @ 0x180284530
 * Callers:
 *     <none>
 * Callees:
 *     sub_18028438C @ 0x18028438C (sub_18028438C.c)
 */

void *__fastcall sub_180284530(void *a1, char a2)
{
  sub_18028438C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
