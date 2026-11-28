/*
 * XREFs of sub_180396A6C @ 0x180396A6C
 * Callers:
 *     sub_180396F50 @ 0x180396F50 (sub_180396F50.c)
 * Callees:
 *     sub_180396A30 @ 0x180396A30 (sub_180396A30.c)
 */

__int64 __fastcall sub_180396A6C(__int64 a1)
{
  sub_180396A30(a1);
  *(_QWORD *)a1 = &off_18067D8C0;
  *(_QWORD *)(a1 + 376) = off_18067DA40;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_WORD *)(a1 + 448) = 0;
  return a1;
}
