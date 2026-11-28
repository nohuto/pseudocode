/*
 * XREFs of sub_18053A8D0 @ 0x18053A8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18053A8D0(DirectUI::Element *a1, struct DirectUI::DUIXmlParser **a2)
{
  int v4; // ebx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v6; // rbx
  int v7; // eax
  DirectUI::Value *v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = DirectUI::DUIXmlParser::Create(a2, 0LL, 0LL, 0LL, 0LL);
  if ( v4 < 0 )
    goto LABEL_8;
  Value = DirectUI::Element::GetValue(a1, DirectUI::Element::ScaleFactorProp, 2, 0LL);
  v9 = 0LL;
  v6 = Value;
  sub_18021A9A4(&v9);
  v9 = v6;
  DirectUI::Value::GetInt(v6);
  DirectUI::DUIXmlParser::SetScaleFactor(*a2, (float)v7 / 100.0);
  v4 = DirectUI::DUIXmlParser::SetXMLFromResource(*a2, 0x2261u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
  sub_18021A9A4(&v9);
  if ( v4 < 0 )
  {
LABEL_8:
    if ( *a2 )
    {
      DirectUI::DUIXmlParser::Destroy(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v4;
}
