/*
 * XREFs of sub_180332AC4 @ 0x180332AC4
 * Callers:
 *     sub_180330EA0 @ 0x180330EA0 (sub_180330EA0.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180332AC4(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  const unsigned __int16 *v2; // rdx
  const struct DirectUI::PropertyInfo *v3; // rax

  v1 = *(DirectUI::Element **)(a1 + 416);
  if ( v1 )
  {
    if ( *(_BYTE *)(a1 + 586) )
    {
      if ( *(_BYTE *)(a1 + 589) )
        v2 = L"ShowHintAndWallpaperActive";
      else
        v2 = L"WallpaperActive";
      goto LABEL_8;
    }
    if ( *(_BYTE *)(a1 + 589) )
    {
      v2 = L"ShowHint";
LABEL_8:
      DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 416), v2);
      return;
    }
    v3 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ClassProp();
    DirectUI::Element::RemoveLocalValue(v1, v3);
  }
}
