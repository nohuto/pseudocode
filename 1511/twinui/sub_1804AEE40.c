/*
 * XREFs of sub_1804AEE40 @ 0x1804AEE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 */

__int64 __fastcall sub_1804AEE40(__int64 a1, char a2)
{
  volatile signed __int32 *v4; // rcx

  sub_18021A9A4((DirectUI::Value **)(a1 + 456));
  sub_18021A9A4((DirectUI::Value **)(a1 + 448));
  sub_1804AB4C0((volatile signed __int32 **)(a1 + 424));
  sub_1800C57DC(a1 + 400);
  sub_1800C57DC(a1 + 376);
  v4 = *(volatile signed __int32 **)(a1 + 368);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 368) = 0LL;
    sub_1804ABE54(v4);
  }
  sub_180008184((__int64 *)(a1 + 360));
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
