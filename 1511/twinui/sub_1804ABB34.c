/*
 * XREFs of sub_1804ABB34 @ 0x1804ABB34
 * Callers:
 *     sub_1804B4CC4 @ 0x1804B4CC4 (sub_1804B4CC4.c)
 *     sub_1805CE710 @ 0x1805CE710 (sub_1805CE710.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1804AB99C @ 0x1804AB99C (sub_1804AB99C.c)
 *     sub_1804ABEA8 @ 0x1804ABEA8 (sub_1804ABEA8.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 */

__int64 __fastcall sub_1804ABB34(int a1, int a2, int a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  DirectUI::TouchButton *v11; // rax
  DirectUI::TouchButton *v12; // rbx
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8

  *a7 = 0LL;
  v11 = (DirectUI::TouchButton *)sub_180056694(0x178uLL);
  v12 = v11;
  if ( v11 )
  {
    DirectUI::TouchButton::TouchButton(v11);
    *(_QWORD *)v12 = &off_1806966E0;
    *((_QWORD *)v12 + 45) = 0LL;
    *((_QWORD *)v12 + 46) = 0LL;
  }
  if ( v12 )
  {
    v13 = DirectUI::TouchButton::Initialize(v12, 0xBu, 0LL, 0LL);
    if ( v13 >= 0 )
    {
      v13 = sub_1804AB99C(v14, v12, v15);
      if ( v13 >= 0 )
      {
        v13 = sub_1804ABEA8((_DWORD)v12, a1, a2, a3, a4);
        if ( v13 >= 0 )
        {
          *a7 = sub_1804D48AC(v12);
          v12 = 0LL;
        }
      }
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
