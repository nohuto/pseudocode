/*
 * XREFs of sub_18057F0C4 @ 0x18057F0C4
 * Callers:
 *     sub_1801FF990 @ 0x1801FF990 (sub_1801FF990.c)
 *     sub_1801FFF04 @ 0x1801FFF04 (sub_1801FFF04.c)
 *     sub_180200748 @ 0x180200748 (sub_180200748.c)
 *     sub_1802008EC @ 0x1802008EC (sub_1802008EC.c)
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_1803D0A10 @ 0x1803D0A10 (sub_1803D0A10.c)
 *     sub_1803D0E00 @ 0x1803D0E00 (sub_1803D0E00.c)
 *     sub_1803D0F20 @ 0x1803D0F20 (sub_1803D0F20.c)
 *     sub_180442898 @ 0x180442898 (sub_180442898.c)
 *     sub_180443100 @ 0x180443100 (sub_180443100.c)
 *     sub_1804476C0 @ 0x1804476C0 (sub_1804476C0.c)
 *     sub_18044A2B0 @ 0x18044A2B0 (sub_18044A2B0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18057F184 @ 0x18057F184 (sub_18057F184.c)
 */

__int64 __fastcall sub_18057F0C4(_QWORD *a1)
{
  int v1; // ebx
  HANDLE hProcess; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  unknown_libname_1(&hProcess);
  v1 = sub_1800B2E90(0x1000u, 0, &hProcess);
  if ( v1 >= 0 )
    v1 = sub_18057F184(hProcess);
  sub_1800B31EC(&hProcess);
  return (unsigned int)v1;
}
