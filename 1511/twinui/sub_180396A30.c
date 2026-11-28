/*
 * XREFs of sub_180396A30 @ 0x180396A30
 * Callers:
 *     sub_180396A6C @ 0x180396A6C (sub_180396A6C.c)
 *     sub_1803BADB4 @ 0x1803BADB4 (sub_1803BADB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180396A30(__int64 a1)
{
  __int64 result; // rax

  DirectUI::TouchButton::TouchButton((DirectUI::TouchButton *)a1);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)a1 = &off_18067D738;
  result = a1;
  *(_DWORD *)(a1 + 360) = -2147024875;
  return result;
}
