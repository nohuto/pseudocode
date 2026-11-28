/*
 * XREFs of sub_1801E3C34 @ 0x1801E3C34
 * Callers:
 *     sub_1803CC480 @ 0x1803CC480 (sub_1803CC480.c)
 *     sub_18054A7E4 @ 0x18054A7E4 (sub_18054A7E4.c)
 *     sub_18054AD70 @ 0x18054AD70 (sub_18054AD70.c)
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 *     sub_180563AA0 @ 0x180563AA0 (sub_180563AA0.c)
 * Callees:
 *     sub_180132630 @ 0x180132630 (sub_180132630.c)
 */

__int64 __fastcall sub_1801E3C34(LPVOID **a1)
{
  __int64 result; // rax
  LPVOID *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_180132630(v3);
    *a1 = 0LL;
  }
  return result;
}
