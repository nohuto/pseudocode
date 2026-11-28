/*
 * XREFs of sub_1802F02D0 @ 0x1802F02D0
 * Callers:
 *     sub_1802EDE60 @ 0x1802EDE60 (sub_1802EDE60.c)
 *     sub_1802EEF70 @ 0x1802EEF70 (sub_1802EEF70.c)
 *     sub_1802F0570 @ 0x1802F0570 (sub_1802F0570.c)
 *     sub_1802F0A20 @ 0x1802F0A20 (sub_1802F0A20.c)
 *     sub_1802F51C0 @ 0x1802F51C0 (sub_1802F51C0.c)
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 *     sub_180326BBC @ 0x180326BBC (sub_180326BBC.c)
 *     sub_180326CDC @ 0x180326CDC (sub_180326CDC.c)
 *     sub_18033C240 @ 0x18033C240 (sub_18033C240.c)
 *     sub_1805B5250 @ 0x1805B5250 (sub_1805B5250.c)
 *     sub_1805B5814 @ 0x1805B5814 (sub_1805B5814.c)
 *     sub_1805B6AF0 @ 0x1805B6AF0 (sub_1805B6AF0.c)
 *     sub_1805BA75C @ 0x1805BA75C (sub_1805BA75C.c)
 *     sub_1805BAAA8 @ 0x1805BAAA8 (sub_1805BAAA8.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     sub_1802F02EC @ 0x1802F02EC (sub_1802F02EC.c)
 */

__int64 __fastcall sub_1802F02D0(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_1802F02EC(v1);
  return result;
}
