/*
 * XREFs of sub_1805CC354 @ 0x1805CC354
 * Callers:
 *     sub_1805CC2BC @ 0x1805CC2BC (sub_1805CC2BC.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_1805CDC98 @ 0x1805CDC98 (sub_1805CDC98.c)
 */

__int64 __fastcall sub_1805CC354(struct DirectUI::Element *a1, __int64 a2, __int64 a3, struct DirectUI::Element *a4)
{
  DirectUI::DUIXmlParser *v7; // rax
  int v8; // ebx
  struct DirectUI::Element *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  v7 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  v8 = DirectUI::DUIXmlParser::CreateElement(v7, L"toggleSetting", 0LL, a4, 0LL, &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_1805CDC98(v10, a2, a3);
    if ( v8 < 0 || (v8 = DirectUI::Element::Add(a4, v10), v8 < 0) )
      DirectUI::Element::Destroy(v10, 0);
  }
  return (unsigned int)v8;
}
