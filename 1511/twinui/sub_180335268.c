/*
 * XREFs of sub_180335268 @ 0x180335268
 * Callers:
 *     sub_1803351B4 @ 0x1803351B4 (sub_1803351B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180335268(__int64 a1)
{
  __int64 result; // rax

  DirectUI::TouchButton::TouchButton((DirectUI::TouchButton *)a1);
  *(_QWORD *)a1 = &off_180675948;
  *(_QWORD *)(a1 + 360) = off_180675880;
  *(_QWORD *)(a1 + 368) = off_180675AC8;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_DWORD *)(a1 + 400) = 0;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 440) = 100;
  *(_QWORD *)(a1 + 448) = 7LL;
  return result;
}
