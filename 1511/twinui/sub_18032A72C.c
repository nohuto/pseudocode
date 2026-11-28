/*
 * XREFs of sub_18032A72C @ 0x18032A72C
 * Callers:
 *     sub_18032A880 @ 0x18032A880 (sub_18032A880.c)
 *     sub_18032B6D4 @ 0x18032B6D4 (sub_18032B6D4.c)
 *     sub_18032C320 @ 0x18032C320 (sub_18032C320.c)
 * Callees:
 *     sub_180328F3C @ 0x180328F3C (sub_180328F3C.c)
 *     sub_18032A778 @ 0x18032A778 (sub_18032A778.c)
 */

__int64 __fastcall sub_18032A72C(int a1, int a2, int a3, __int64 a4, __int64 *a5)
{
  int v5; // ebx
  DirectUI::TouchButton *v6; // rax

  v5 = sub_18032A778(a1, a2, a2, a3);
  if ( v5 >= 0 )
  {
    v6 = (DirectUI::TouchButton *)sub_180328F3C(*a5);
    DirectUI::TouchButton::SetHandleEnter(v6, 1);
  }
  return (unsigned int)v5;
}
