/*
 * XREFs of sub_18057CFE8 @ 0x18057CFE8
 * Callers:
 *     sub_180355B78 @ 0x180355B78 (sub_180355B78.c)
 *     sub_180456230 @ 0x180456230 (sub_180456230.c)
 *     sub_18046D5F0 @ 0x18046D5F0 (sub_18046D5F0.c)
 *     sub_180470340 @ 0x180470340 (sub_180470340.c)
 *     sub_1804891E0 @ 0x1804891E0 (sub_1804891E0.c)
 *     sub_18048ADF0 @ 0x18048ADF0 (sub_18048ADF0.c)
 *     sub_18048B1B0 @ 0x18048B1B0 (sub_18048B1B0.c)
 *     sub_1804DFC28 @ 0x1804DFC28 (sub_1804DFC28.c)
 * Callees:
 *     sub_18057CD8C @ 0x18057CD8C (sub_18057CD8C.c)
 */

__int64 __fastcall sub_18057CFE8(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  struct DirectUI::Element *Root; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx

  Root = DirectUI::Element::GetRoot(a1);
  v7 = 0;
  if ( Root )
  {
    sub_18057CD8C(a1, (int)Root, v6, (__int64)a3);
  }
  else
  {
    SetRectEmpty(a3);
    return (unsigned int)-2147467259;
  }
  return v7;
}
