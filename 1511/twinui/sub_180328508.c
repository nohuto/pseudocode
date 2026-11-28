/*
 * XREFs of sub_180328508 @ 0x180328508
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_1803283C4 @ 0x1803283C4 (sub_1803283C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 */

__int64 __fastcall sub_180328508(__int64 a1, int a2, float a3)
{
  int XOffset; // esi
  int YOffset; // ebp
  int v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+64h] [rbp+Ch]

  XOffset = DirectUI::BaseScrollViewer::GetXOffset(*(DirectUI::BaseScrollViewer **)(a1 + 104));
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 104));
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), &v9);
  return sub_180327D40(
           a1,
           a2,
           (float)((float)v9 * 0.5) + (float)XOffset,
           (float)((float)v10 * 0.5) + (float)YOffset,
           a3,
           v8);
}
