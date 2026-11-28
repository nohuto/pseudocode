/*
 * XREFs of sub_18038EBE8 @ 0x18038EBE8
 * Callers:
 *     sub_18038F784 @ 0x18038F784 (sub_18038F784.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_18038F504 @ 0x18038F504 (sub_18038F504.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_1805487E8 @ 0x1805487E8 (sub_1805487E8.c)
 */

__int64 __fastcall sub_18038EBE8(__int64 a1, struct DirectUI::Element **a2)
{
  DirectUI::DUIXmlParser *v4; // rax
  int v5; // ebx
  struct DirectUI::Element *v6; // rax
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::Element *v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  v5 = DirectUI::DUIXmlParser::CreateElement(v4, L"LockScreenApplicationFlyout", 0LL, 0LL, &v8, &v9);
  if ( v5 >= 0 )
  {
    v5 = sub_1804695BC(a1 + 616, v9, a1);
    if ( v5 >= 0 )
    {
      v5 = sub_18038F504(a1, v9);
      if ( v5 >= 0 )
      {
        DirectUI::Element::EndDefer(v9, v8);
        v6 = v9;
        v9 = 0LL;
        *a2 = v6;
      }
    }
    sub_1805487E8(&v9);
  }
  return (unsigned int)v5;
}
