/*
 * XREFs of sub_1803B07A8 @ 0x1803B07A8
 * Callers:
 *     sub_1803AFAF0 @ 0x1803AFAF0 (sub_1803AFAF0.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 */

__int64 __fastcall sub_1803B07A8(__int64 a1)
{
  DirectUI::Element *v2; // rbx
  bool v3; // zf
  unsigned int v4; // ecx
  unsigned int v5; // eax
  DirectUI::Element *v6; // rbx
  const struct DirectUI::PropertyInfo *v7; // rax

  if ( (*(_DWORD *)(a1 + 744) & 0x40000) == 0 || *(_DWORD *)(a1 + 748) )
  {
    v6 = *(DirectUI::Element **)(a1 + 552);
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
    DirectUI::Element::RemoveLocalValue(v6, v7);
  }
  else
  {
    v2 = *(DirectUI::Element **)(a1 + 552);
    v3 = *(_BYTE *)(a1 + 759) == 0;
    v4 = 39;
    if ( v3 )
      v4 = 810;
    v5 = sub_180140BA4(v4);
    DirectUI::Element::SetBackgroundColor(v2, v5);
  }
  return sub_1803B0B88(a1);
}
