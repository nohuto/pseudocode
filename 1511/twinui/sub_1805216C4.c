/*
 * XREFs of sub_1805216C4 @ 0x1805216C4
 * Callers:
 *     sub_1805208A0 @ 0x1805208A0 (sub_1805208A0.c)
 *     sub_180520F58 @ 0x180520F58 (sub_180520F58.c)
 *     sub_1805211B4 @ 0x1805211B4 (sub_1805211B4.c)
 *     sub_180521224 @ 0x180521224 (sub_180521224.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 */

void __fastcall sub_1805216C4(__int64 a1, DirectUI::Element *a2, int a3)
{
  int v4; // r8d
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax

  if ( a3 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      v5 = sub_180140BA4(0x225u);
      DirectUI::Element::SetBackgroundColor(a2, v5);
      v6 = sub_180140BA4(0x222u);
      DirectUI::Element::SetForegroundColor(a2, v6);
      v7 = 549;
    }
    else
    {
      v8 = sub_180140BA4(0x224u);
      DirectUI::Element::SetBackgroundColor(a2, v8);
      v9 = sub_180140BA4(0x221u);
      DirectUI::Element::SetForegroundColor(a2, v9);
      v7 = 542;
    }
  }
  else
  {
    v10 = sub_180140BA4(0x223u);
    DirectUI::Element::SetBackgroundColor(a2, v10);
    v11 = sub_180140BA4(0x220u);
    DirectUI::Element::SetForegroundColor(a2, v11);
    v7 = 541;
  }
  v12 = sub_180140BA4(v7);
  DirectUI::Element::SetBorderColor(a2, v12);
}
