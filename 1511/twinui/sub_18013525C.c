/*
 * XREFs of sub_18013525C @ 0x18013525C
 * Callers:
 *     sub_18000A560 @ 0x18000A560 (sub_18000A560.c)
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1801F7CF8 @ 0x1801F7CF8 (sub_1801F7CF8.c)
 *     sub_1801FF2A4 @ 0x1801FF2A4 (sub_1801FF2A4.c)
 *     sub_180201B60 @ 0x180201B60 (sub_180201B60.c)
 *     sub_180201B90 @ 0x180201B90 (sub_180201B90.c)
 *     sub_180210424 @ 0x180210424 (sub_180210424.c)
 *     sub_1802157D0 @ 0x1802157D0 (sub_1802157D0.c)
 *     sub_18026A748 @ 0x18026A748 (sub_18026A748.c)
 *     sub_180297700 @ 0x180297700 (sub_180297700.c)
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_18043646C @ 0x18043646C (sub_18043646C.c)
 *     sub_1804F5760 @ 0x1804F5760 (sub_1804F5760.c)
 *     sub_1804F8430 @ 0x1804F8430 (sub_1804F8430.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18013525C(HSTRING *newString, HSTRING *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*a2 || *a2 != *newString )
  {
    WindowsDeleteString(*newString);
    *newString = 0LL;
    return (unsigned int)WindowsDuplicateString(*a2, newString);
  }
  return v2;
}
