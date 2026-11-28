/*
 * XREFs of sub_180052A64 @ 0x180052A64
 * Callers:
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180052A64(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8

  v4 = sub_18014B670(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_DWORD *)(v4 + 12) = 1;
    *(_QWORD *)v4 = off_18060E198;
    if ( v4 != -16 )
    {
      *(_QWORD *)(v4 + 16) = *a2;
      *a2 = 0LL;
    }
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  sub_180052B90(a1, v5 + 16);
  return a1;
}
