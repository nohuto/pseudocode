/*
 * XREFs of sub_18057D174 @ 0x18057D174
 * Callers:
 *     sub_18030D690 @ 0x18030D690 (sub_18030D690.c)
 *     sub_18031A540 @ 0x18031A540 (sub_18031A540.c)
 *     sub_18039DBDC @ 0x18039DBDC (sub_18039DBDC.c)
 *     sub_18057CD8C @ 0x18057CD8C (sub_18057CD8C.c)
 * Callees:
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 */

BOOL __fastcall sub_18057D174(DirectUI::Element *a1, DirectUI::Element *a2, __int64 a3, __int64 a4, tagRECT *a5)
{
  struct DirectUI::Element *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = *(struct DirectUI::Element **)a4;
  sub_18057D0C4(a1, a2, 1, &v7, (__int64)&v7);
  return SetRect(
           a5,
           (int)v7,
           SHIDWORD(v7),
           (_DWORD)v7 + *(_DWORD *)(a4 + 8) - *(_DWORD *)a4,
           HIDWORD(v7) + *(_DWORD *)(a4 + 12) - *(_DWORD *)(a4 + 4));
}
