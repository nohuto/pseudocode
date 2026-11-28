/*
 * XREFs of sub_1803B477C @ 0x1803B477C
 * Callers:
 *     sub_1803B03C0 @ 0x1803B03C0 (sub_1803B03C0.c)
 *     sub_1803B4484 @ 0x1803B4484 (sub_1803B4484.c)
 *     sub_1803B4810 @ 0x1803B4810 (sub_1803B4810.c)
 *     sub_1803B9630 @ 0x1803B9630 (sub_1803B9630.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803B477C(__int64 a1, char a2)
{
  const struct DirectUI::PropertyInfo *v4; // rax

  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_WORD *)(a1 + 208) = 0;
  *(_BYTE *)(a1 + 210) = 0;
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( !a2 )
  {
    DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
    v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
    DirectUI::Element::RemoveLocalValue((DirectUI::Element *)a1, v4);
    DirectUI::Element::SetBackgroundColor((DirectUI::Element *)a1, 0);
  }
}
