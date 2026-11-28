/*
 * XREFs of sub_180590EA8 @ 0x180590EA8
 * Callers:
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180590E50 @ 0x180590E50 (sub_180590E50.c)
 */

__int64 __fastcall sub_180590EA8(__int64 a1, __int64 a2)
{
  int v2; // ebx

  LOBYTE(a2) = 1;
  v2 = UxTheme_122(a1, a2);
  if ( v2 < 0 )
  {
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 228) & 4) != 0 )
      sub_1802235B4(*((_QWORD *)RequestContext + 27), 0xDu, (__int64)&unk_1806DA8E0, v2);
  }
  else
  {
    return (unsigned int)sub_180590E50();
  }
  return (unsigned int)v2;
}
