/*
 * XREFs of sub_1803B46A8 @ 0x1803B46A8
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803ADF98 @ 0x1803ADF98 (sub_1803ADF98.c)
 */

__int64 __fastcall sub_1803B46A8(__int64 *a1, DirectUI::Element *a2)
{
  float ElementScaleFactor; // xmm0_4
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rax
  struct DirectUI::Element *v9; // [rsp+50h] [rbp+18h] BYREF

  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a2);
  v6 = sub_18039F7F4((int)(float)((float)(ElementScaleFactor * 100.0) + 0.5), L"Logo", v5, a2, 0LL, &v9);
  if ( v6 >= 0 )
  {
    v7 = sub_1803ADF98((__int64)v9);
    *a1 = v7;
    if ( !v7 )
    {
      v6 = -2147418113;
LABEL_5:
      DirectUI::Element::Destroy(v9, 1);
      return (unsigned int)v6;
    }
    v6 = DirectUI::Element::Add(a2, v9);
    if ( v6 < 0 )
      goto LABEL_5;
  }
  return (unsigned int)v6;
}
