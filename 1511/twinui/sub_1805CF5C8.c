/*
 * XREFs of sub_1805CF5C8 @ 0x1805CF5C8
 * Callers:
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 */

__int64 __fastcall sub_1805CF5C8(DirectUI::Element *a1)
{
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (int)sub_1802D5824(&v3, (__int64)a1, 6u, 0LL) < 0 )
    DirectUI::Element::SetVisible(a1, 1);
  return sub_1801F49F0(&v3);
}
