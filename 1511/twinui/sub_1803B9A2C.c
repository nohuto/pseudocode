/*
 * XREFs of sub_1803B9A2C @ 0x1803B9A2C
 * Callers:
 *     sub_1803A2A5C @ 0x1803A2A5C (sub_1803A2A5C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803B9A2C(DirectUI::Element *a1)
{
  char v2; // di
  int Width; // ebx
  unsigned int Height; // eax
  char v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( DirectUI::Element::HasContent(a1) )
  {
    Width = DirectUI::Element::GetWidth(a1);
    Height = DirectUI::Element::GetHeight(a1);
    DirectUI::RichText::GetContentSize(a1, (unsigned int)&v6, Width, (struct DirectUI::Surface *)Height);
    return DirectUI::RichText::GetTrimmedLineCount(a1) != 0;
  }
  return v2;
}
