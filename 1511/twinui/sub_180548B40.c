/*
 * XREFs of sub_180548B40 @ 0x180548B40
 * Callers:
 *     <none>
 * Callees:
 *     TlsGetValue @ 0x18014BBAE (TlsGetValue.c)
 */

struct DirectUI::Value *__fastcall sub_180548B40(const unsigned __int16 *a1)
{
  DirectUI::DUIXmlParser *Value; // rax
  struct DirectUI::Value *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  Value = (DirectUI::DUIXmlParser *)TlsGetValue(0xFFFFFFFF);
  if ( Value )
    DirectUI::DUIXmlParser::GetSheet(Value, a1, &v4);
  return v4;
}
