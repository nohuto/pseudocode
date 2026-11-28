/*
 * XREFs of sub_180590E50 @ 0x180590E50
 * Callers:
 *     sub_180590EA8 @ 0x180590EA8 (sub_180590EA8.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180590F1C @ 0x180590F1C (sub_180590F1C.c)
 */

__int64 sub_180590E50()
{
  int v0; // ebx

  v0 = sub_180590F1C();
  if ( v0 < 0 && RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 228) & 4) != 0 )
    sub_1802235B4(*((_QWORD *)RequestContext + 27), 0xFu, (__int64)&unk_1806DA8E0, v0);
  return (unsigned int)v0;
}
