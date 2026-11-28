/*
 * XREFs of sub_18005CB94 @ 0x18005CB94
 * Callers:
 *     sub_180008490 @ 0x180008490 (sub_180008490.c)
 *     sub_18000D5C8 @ 0x18000D5C8 (sub_18000D5C8.c)
 *     sub_18002FB98 @ 0x18002FB98 (sub_18002FB98.c)
 *     sub_180035C90 @ 0x180035C90 (sub_180035C90.c)
 *     sub_1800376D0 @ 0x1800376D0 (sub_1800376D0.c)
 *     sub_18003BA38 @ 0x18003BA38 (sub_18003BA38.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_18005AD98 @ 0x18005AD98 (sub_18005AD98.c)
 *     sub_18005BDF0 @ 0x18005BDF0 (sub_18005BDF0.c)
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     sub_18007CA24 @ 0x18007CA24 (sub_18007CA24.c)
 *     sub_18008B8C0 @ 0x18008B8C0 (sub_18008B8C0.c)
 *     sub_18008C790 @ 0x18008C790 (sub_18008C790.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800A71F0 @ 0x1800A71F0 (sub_1800A71F0.c)
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_180108A50 @ 0x180108A50 (sub_180108A50.c)
 *     sub_180108EB0 @ 0x180108EB0 (sub_180108EB0.c)
 *     sub_180147FDC @ 0x180147FDC (sub_180147FDC.c)
 *     sub_1801DC8F0 @ 0x1801DC8F0 (sub_1801DC8F0.c)
 *     sub_1802033E8 @ 0x1802033E8 (sub_1802033E8.c)
 *     sub_18021BD40 @ 0x18021BD40 (sub_18021BD40.c)
 *     sub_180224A94 @ 0x180224A94 (sub_180224A94.c)
 *     sub_180282CF0 @ 0x180282CF0 (sub_180282CF0.c)
 *     sub_18028CF38 @ 0x18028CF38 (sub_18028CF38.c)
 *     sub_1802A7018 @ 0x1802A7018 (sub_1802A7018.c)
 *     sub_1802A7744 @ 0x1802A7744 (sub_1802A7744.c)
 *     sub_1802B4C74 @ 0x1802B4C74 (sub_1802B4C74.c)
 *     sub_1802CC3D8 @ 0x1802CC3D8 (sub_1802CC3D8.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 *     sub_1803BD4B4 @ 0x1803BD4B4 (sub_1803BD4B4.c)
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 *     sub_1803F32D0 @ 0x1803F32D0 (sub_1803F32D0.c)
 *     sub_1803F3930 @ 0x1803F3930 (sub_1803F3930.c)
 *     sub_1803F4E50 @ 0x1803F4E50 (sub_1803F4E50.c)
 *     sub_1803F6C90 @ 0x1803F6C90 (sub_1803F6C90.c)
 *     sub_1803F826C @ 0x1803F826C (sub_1803F826C.c)
 *     sub_1803F9CD0 @ 0x1803F9CD0 (sub_1803F9CD0.c)
 *     sub_180508AA0 @ 0x180508AA0 (sub_180508AA0.c)
 *     sub_18050CB1C @ 0x18050CB1C (sub_18050CB1C.c)
 *     sub_1805326EC @ 0x1805326EC (sub_1805326EC.c)
 *     sub_18059A2E0 @ 0x18059A2E0 (sub_18059A2E0.c)
 *     sub_18059E9F0 @ 0x18059E9F0 (sub_18059E9F0.c)
 * Callees:
 *     GetLocaleInfoW @ 0x18014C492 (GetLocaleInfoW.c)
 */

__int64 __fastcall sub_18005CB94(LCID a1)
{
  unsigned int v1; // ebx
  int LCData; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, (LPWSTR)&LCData, 2) > 0 )
    LOBYTE(v1) = LCData == 1;
  return v1;
}
