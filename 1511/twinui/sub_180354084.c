/*
 * XREFs of sub_180354084 @ 0x180354084
 * Callers:
 *     sub_1803549A0 @ 0x1803549A0 (sub_1803549A0.c)
 *     sub_180354E10 @ 0x180354E10 (sub_180354E10.c)
 *     sub_1803559C8 @ 0x1803559C8 (sub_1803559C8.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1803546F8 @ 0x1803546F8 (sub_1803546F8.c)
 */

int __fastcall sub_180354084(DirectUI::RichText **a1)
{
  int v2; // eax
  int v3; // eax
  DirectUI::RichText *v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax

  sub_18004C034((__int64)a1, 0);
  if ( (unsigned __int8)sub_1800C8AB4() )
  {
    v2 = sub_1803546F8(0x2EF3u);
    DirectUI::RichText::SetBaseline(a1[37], v2);
    v3 = sub_1803546F8(0x2EF6u);
    v4 = a1[37];
  }
  else
  {
    v5 = sub_1803546F8(0x265Du);
    DirectUI::RichText::SetBaseline(a1[37], v5);
    v6 = sub_1803546F8(0x2660u);
    DirectUI::RichText::SetLineSpacing(a1[37], v6);
    v7 = sub_1803546F8(0x265Eu);
    DirectUI::RichText::SetBaseline(a1[35], v7);
    v8 = sub_1803546F8(0x2660u);
    DirectUI::RichText::SetLineSpacing(a1[35], v8);
    v9 = sub_1803546F8(0x265Fu);
    DirectUI::RichText::SetBaseline(a1[36], v9);
    v3 = sub_1803546F8(0x2660u);
    v4 = a1[36];
  }
  return DirectUI::RichText::SetLineSpacing(v4, v3);
}
