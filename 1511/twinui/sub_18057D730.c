/*
 * XREFs of sub_18057D730 @ 0x18057D730
 * Callers:
 *     sub_18057CAC4 @ 0x18057CAC4 (sub_18057CAC4.c)
 * Callees:
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 */

__int64 __fastcall sub_18057D730(DirectUI::Element *a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 v4; // rbx
  char v6; // al
  __int64 v8; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v8 = *a3;
  if ( a4 != 1 )
  {
    DirectUI::Element::IsRTL(a1);
    if ( v6 )
    {
      LODWORD(v8) = sub_18057CD58(a1) - v8 - 1;
      return v8;
    }
  }
  return v4;
}
