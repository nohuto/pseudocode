/*
 * XREFs of sub_180095C30 @ 0x180095C30
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180095C30(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( *a2 != -1599587927 || a2[1] != 1250069921 || a2[2] != 227437184 || a2[3] != 1453320004 )
    return 0;
  *a3 = a1;
  return 1;
}
