/*
 * XREFs of sub_1803A055C @ 0x1803A055C
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803BB2B8 @ 0x1803BB2B8 (sub_1803BB2B8.c)
 *     sub_1803BB4A0 @ 0x1803BB4A0 (sub_1803BB4A0.c)
 *     sub_1803BBAA0 @ 0x1803BBAA0 (sub_1803BBAA0.c)
 * Callees:
 *     sub_1803A05A8 @ 0x1803A05A8 (sub_1803A05A8.c)
 */

__int64 __fastcall sub_1803A055C(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)sub_1803A05A8() )
    v2 = a1;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
