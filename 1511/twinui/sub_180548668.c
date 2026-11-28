/*
 * XREFs of sub_180548668 @ 0x180548668
 * Callers:
 *     sub_1802C9B20 @ 0x1802C9B20 (sub_1802C9B20.c)
 *     sub_1802C9C98 @ 0x1802C9C98 (sub_1802C9C98.c)
 *     sub_1802C9DC0 @ 0x1802C9DC0 (sub_1802C9DC0.c)
 *     sub_1802CA534 @ 0x1802CA534 (sub_1802CA534.c)
 *     sub_180305490 @ 0x180305490 (sub_180305490.c)
 *     sub_1803139A0 @ 0x1803139A0 (sub_1803139A0.c)
 *     __multtenpow12_0 @ 0x180314D60 (__multtenpow12_0.c)
 *     sub_180316B34 @ 0x180316B34 (sub_180316B34.c)
 *     sub_180317BB4 @ 0x180317BB4 (sub_180317BB4.c)
 *     sub_18031B1CC @ 0x18031B1CC (sub_18031B1CC.c)
 *     sub_18031BB50 @ 0x18031BB50 (sub_18031BB50.c)
 *     sub_18032B1B8 @ 0x18032B1B8 (sub_18032B1B8.c)
 *     sub_18033BA3C @ 0x18033BA3C (sub_18033BA3C.c)
 *     sub_18033C918 @ 0x18033C918 (sub_18033C918.c)
 *     sub_180399894 @ 0x180399894 (sub_180399894.c)
 *     sub_180399A98 @ 0x180399A98 (sub_180399A98.c)
 *     sub_180399C44 @ 0x180399C44 (sub_180399C44.c)
 *     sub_1804FD0E0 @ 0x1804FD0E0 (sub_1804FD0E0.c)
 *     sub_1805A41C0 @ 0x1805A41C0 (sub_1805A41C0.c)
 *     sub_1805A8574 @ 0x1805A8574 (sub_1805A8574.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805485CC @ 0x1805485CC (sub_1805485CC.c)
 */

__int64 __fastcall sub_180548668(DirectUI::Element *a1, __int64 a2)
{
  int RootRelativeBounds; // esi
  HWND v5; // rax
  struct DirectUI::Element *v7; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, (struct tagRECT *)a2);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = sub_1805485CC(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, (LPPOINT)a2, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
