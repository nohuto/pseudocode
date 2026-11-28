/*
 * XREFs of sub_1803968DC @ 0x1803968DC
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_180397F14 @ 0x180397F14 (sub_180397F14.c)
 *     sub_18057E1A0 @ 0x18057E1A0 (sub_18057E1A0.c)
 * Callees:
 *     sub_180396928 @ 0x180396928 (sub_180396928.c)
 */

__int64 __fastcall sub_1803968DC(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( a1 && (unsigned int)sub_180396928() )
    v2 = a1;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
