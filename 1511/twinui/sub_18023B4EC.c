/*
 * XREFs of sub_18023B4EC @ 0x18023B4EC
 * Callers:
 *     sub_18023B3A8 @ 0x18023B3A8 (sub_18023B3A8.c)
 *     sub_1802617D4 @ 0x1802617D4 (sub_1802617D4.c)
 *     sub_18026D558 @ 0x18026D558 (sub_18026D558.c)
 *     sub_18043F96C @ 0x18043F96C (sub_18043F96C.c)
 *     sub_18043FA3C @ 0x18043FA3C (sub_18043FA3C.c)
 *     sub_18043FB0C @ 0x18043FB0C (sub_18043FB0C.c)
 *     sub_18043FBDC @ 0x18043FBDC (sub_18043FBDC.c)
 *     sub_180445450 @ 0x180445450 (sub_180445450.c)
 *     sub_180445520 @ 0x180445520 (sub_180445520.c)
 *     sub_1804455F0 @ 0x1804455F0 (sub_1804455F0.c)
 *     sub_180449058 @ 0x180449058 (sub_180449058.c)
 *     sub_180449128 @ 0x180449128 (sub_180449128.c)
 *     sub_18044BC58 @ 0x18044BC58 (sub_18044BC58.c)
 *     sub_1804FC4A0 @ 0x1804FC4A0 (sub_1804FC4A0.c)
 * Callees:
 *     sub_18020B718 @ 0x18020B718 (sub_18020B718.c)
 */

_DWORD *__fastcall sub_18023B4EC(_DWORD *a1)
{
  a1[2] = 0;
  *(_QWORD *)a1 = off_18061D5C0;
  a1[3] = sub_18020B718(a1);
  *(_QWORD *)a1 = off_180664128;
  return a1;
}
