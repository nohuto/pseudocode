/*
 * XREFs of ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x1804A95C8
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801DC2B8 (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1804A94B0 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementBitmap(
        DirectUI::Element *pe,
        HBITMAP hBitmap,
        unsigned __int8 dBlendMode,
        unsigned int dBlendValue,
        ImageRtlMode bPreMultiplied,
        bool pe_0)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rsi
  unsigned int v10; // ebx

  if ( hBitmap )
  {
    Graphic = DirectUI::Value::CreateGraphic(hBitmap, dBlendMode, dBlendValue, 0, 0, pe_0);
    v9 = Graphic;
    if ( Graphic )
    {
      v10 = DirectUI::Element::SetValue(pe, DirectUI::Element::ContentProp, 1, Graphic);
      DirectUI::Value::Release(v9);
    }
    else
    {
      DeleteObject(hBitmap);
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::RemoveLocalValue(pe, DirectUI::Element::ContentProp);
  }
  return v10;
}
