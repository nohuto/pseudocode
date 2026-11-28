/*
 * XREFs of sub_180545F8C @ 0x180545F8C
 * Callers:
 *     sub_180542BF0 @ 0x180542BF0 (sub_180542BF0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180546048 @ 0x180546048 (sub_180546048.c)
 *     sub_18054707C @ 0x18054707C (sub_18054707C.c)
 */

__int64 __fastcall sub_180545F8C(HWND *a1, const WCHAR *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[0] = 0LL;
  sub_1800CE624(v7);
  v5 = sub_18054707C(a2);
  if ( v5 < 0 )
    PostMessageW(*a1, 0x407u, 0LL, 0LL);
  else
    v5 = sub_180546048(a1, v7[0], a3);
  if ( v5 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x2Fu, (__int64)&stru_180626130, v5);
  }
  sub_1800CE624(v7);
  return (unsigned int)v5;
}
