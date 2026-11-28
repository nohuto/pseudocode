/*
 * XREFs of sub_18035EE74 @ 0x18035EE74
 * Callers:
 *     sub_18035F094 @ 0x18035F094 (sub_18035F094.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_18035EE74(DirectUI::Value *a1, DirectUI::Element *a2)
{
  __int64 ElementDataEntry; // rax
  void *v4; // rcx
  HBITMAP v5; // rbx
  DirectUI::Value *Graphic; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  ElementDataEntry = GetElementDataEntry(a2);
  if ( ElementDataEntry )
  {
    v4 = *(void **)(*(_QWORD *)(ElementDataEntry + 8) + 584LL);
    if ( v4 )
    {
      v5 = (HBITMAP)CopyImage(v4, 0, 0, 0, 0x2000u);
      if ( v5 || sub_1800B1F90() >= 0 )
      {
        v9 = 0LL;
        Graphic = DirectUI::Value::CreateGraphic(v5, 2u, 0xFFFFFFFF, 0, 0, 0);
        sub_18021A9A4(&v9);
        v9 = Graphic;
        if ( Graphic )
        {
          v7 = StrToID(L"idUserTile");
          Descendent = DirectUI::Element::FindDescendent(a2, v7);
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            Graphic);
        }
        sub_18021A9A4(&v9);
      }
    }
  }
}
