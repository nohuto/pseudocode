/*
 * XREFs of sub_180548938 @ 0x180548938
 * Callers:
 *     sub_180219F9C @ 0x180219F9C (sub_180219F9C.c)
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 *     sub_180548814 @ 0x180548814 (sub_180548814.c)
 *     sub_18056BFB0 @ 0x18056BFB0 (sub_18056BFB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180548938(
        DirectUI::Element *a1,
        HBITMAP a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5,
        bool a6)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rsi
  unsigned int v10; // ebx

  if ( a2 )
  {
    Graphic = DirectUI::Value::CreateGraphic(a2, a3, a4, 0, 0, a6);
    v9 = Graphic;
    if ( Graphic )
    {
      v10 = DirectUI::Element::SetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              Graphic);
      DirectUI::Value::Release(v9);
    }
    else
    {
      DeleteObject(a2);
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::RemoveLocalValue(
                           a1,
                           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
  }
  return v10;
}
