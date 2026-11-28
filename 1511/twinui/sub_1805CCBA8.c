/*
 * XREFs of sub_1805CCBA8 @ 0x1805CCBA8
 * Callers:
 *     sub_1805CD090 @ 0x1805CD090 (sub_1805CD090.c)
 *     sub_1805CD100 @ 0x1805CD100 (sub_1805CD100.c)
 * Callees:
 *     sub_1805CCE44 @ 0x1805CCE44 (sub_1805CCE44.c)
 */

__int64 __fastcall sub_1805CCBA8(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)sub_1805CCE44() )
    v2 = a1;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
