/*
 * XREFs of sub_1803226F4 @ 0x1803226F4
 * Callers:
 *     sub_1803055E0 @ 0x1803055E0 (sub_1803055E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803226F4(__int64 a1)
{
  __int64 result; // rax

  DirectUI::TouchButton::TouchButton((DirectUI::TouchButton *)a1);
  *(_DWORD *)(a1 + 368) = -1;
  *(_QWORD *)(a1 + 376) = -1LL;
  *(_QWORD *)a1 = &off_180674870;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_BYTE *)(a1 + 424) = 0;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 440) = 100LL;
  *(_BYTE *)(a1 + 464) = 1;
  return result;
}
