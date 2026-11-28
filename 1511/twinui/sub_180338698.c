/*
 * XREFs of sub_180338698 @ 0x180338698
 * Callers:
 *     sub_1803385F4 @ 0x1803385F4 (sub_1803385F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180338698(__int64 a1)
{
  __int64 result; // rax

  DirectUI::TouchButton::TouchButton((DirectUI::TouchButton *)a1);
  *(_QWORD *)a1 = &off_180676088;
  *(_QWORD *)(a1 + 360) = off_180676210;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_DWORD *)(a1 + 392) = 0;
  result = a1;
  *(_DWORD *)(a1 + 396) = 4;
  return result;
}
