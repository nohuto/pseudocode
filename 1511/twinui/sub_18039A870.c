/*
 * XREFs of sub_18039A870 @ 0x18039A870
 * Callers:
 *     sub_18039A5B4 @ 0x18039A5B4 (sub_18039A5B4.c)
 *     sub_18039A9C0 @ 0x18039A9C0 (sub_18039A9C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 */

void __fastcall sub_18039A870(__int64 *a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx

  *a1 = (__int64)&off_18067E230;
  a1[45] = (__int64)off_18067F2F0;
  a1[46] = (__int64)&off_18067F310;
  sub_180008184(a1 + 60);
  v2 = (volatile signed __int32 *)a1[59];
  if ( v2 )
  {
    a1[59] = 0LL;
    sub_1801F4F00(v2);
  }
  v3 = (volatile signed __int32 *)a1[58];
  if ( v3 )
  {
    a1[58] = 0LL;
    sub_1801F4F00(v3);
  }
  sub_1800C57DC((__int64)(a1 + 50));
  sub_1800C57DC((__int64)(a1 + 47));
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
