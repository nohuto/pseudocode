/*
 * XREFs of sub_18057CC4C @ 0x18057CC4C
 * Callers:
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 *     sub_18057CDEC @ 0x18057CDEC (sub_18057CDEC.c)
 *     sub_18057D220 @ 0x18057D220 (sub_18057D220.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057D780 @ 0x18057D780 (sub_18057D780.c)
 */

void __fastcall sub_18057CC4C(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  int v4; // ebx
  int v5; // edx
  struct DirectUI::Value *v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v4 = (int)a1;
  *a3 = *DirectUI::Element::GetBorderThickness(a1, &v6);
  sub_18057D780(v4, v5, (_DWORD)a3, 0, (__int64)a3);
  sub_18021A9A4(&v6);
}
