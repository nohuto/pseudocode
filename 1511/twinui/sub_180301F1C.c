/*
 * XREFs of sub_180301F1C @ 0x180301F1C
 * Callers:
 *     sub_180301FA4 @ 0x180301FA4 (sub_180301FA4.c)
 *     sub_180302098 @ 0x180302098 (sub_180302098.c)
 *     sub_18030215C @ 0x18030215C (sub_18030215C.c)
 *     sub_180302254 @ 0x180302254 (sub_180302254.c)
 *     sub_180302358 @ 0x180302358 (sub_180302358.c)
 *     sub_180302454 @ 0x180302454 (sub_180302454.c)
 *     sub_180302670 @ 0x180302670 (sub_180302670.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180301F1C(const FILETIME *a1, _SYSTEMTIME *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !FileTimeToSystemTime(a1, a2) )
    return (unsigned int)sub_1800B1F90();
  return v2;
}
