/*
 * XREFs of sub_180225238 @ 0x180225238
 * Callers:
 *     sub_1800F76F4 @ 0x1800F76F4 (sub_1800F76F4.c)
 *     sub_1801DC67C @ 0x1801DC67C (sub_1801DC67C.c)
 *     sub_180224110 @ 0x180224110 (sub_180224110.c)
 * Callees:
 *     sub_180225134 @ 0x180225134 (sub_180225134.c)
 */

bool __fastcall sub_180225238(__int64 a1, const FILETIME *a2)
{
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF

  sub_180225134(a1, &FileTime1);
  return CompareFileTime(&FileTime1, a2) == 0;
}
