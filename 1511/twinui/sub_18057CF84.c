/*
 * XREFs of sub_18057CF84 @ 0x18057CF84
 * Callers:
 *     sub_18035E120 @ 0x18035E120 (sub_18035E120.c)
 *     sub_1803A3000 @ 0x1803A3000 (sub_1803A3000.c)
 *     sub_18056BCD0 @ 0x18056BCD0 (sub_18056BCD0.c)
 *     sub_18057CDEC @ 0x18057CDEC (sub_18057CDEC.c)
 *     sub_18057D220 @ 0x18057D220 (sub_18057D220.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057D780 @ 0x18057D780 (sub_18057D780.c)
 */

void __fastcall sub_18057CF84(DirectUI::Element *a1, int a2, struct tagRECT *a3)
{
  int v5; // edi
  int v6; // edx
  struct DirectUI::Value *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v5 = (int)a1;
  *a3 = *DirectUI::Element::GetPadding(a1, &v7);
  sub_18057D780(v5, v6, (_DWORD)a3, a2, (__int64)a3);
  sub_18021A9A4(&v7);
}
