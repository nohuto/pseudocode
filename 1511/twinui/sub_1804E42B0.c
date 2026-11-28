/*
 * XREFs of sub_1804E42B0 @ 0x1804E42B0
 * Callers:
 *     sub_1801487E8 @ 0x1801487E8 (sub_1801487E8.c)
 *     sub_1801488F8 @ 0x1801488F8 (sub_1801488F8.c)
 *     sub_180149F5C @ 0x180149F5C (sub_180149F5C.c)
 *     sub_180149FA4 @ 0x180149FA4 (sub_180149FA4.c)
 *     sub_180149FEC @ 0x180149FEC (sub_180149FEC.c)
 *     sub_18014A034 @ 0x18014A034 (sub_18014A034.c)
 *     sub_18014A07C @ 0x18014A07C (sub_18014A07C.c)
 *     sub_18014A0C4 @ 0x18014A0C4 (sub_18014A0C4.c)
 *     sub_18014A10C @ 0x18014A10C (sub_18014A10C.c)
 *     sub_18014A154 @ 0x18014A154 (sub_18014A154.c)
 *     sub_18014A19C @ 0x18014A19C (sub_18014A19C.c)
 *     sub_18014A1E4 @ 0x18014A1E4 (sub_18014A1E4.c)
 *     sub_18014A22C @ 0x18014A22C (sub_18014A22C.c)
 *     sub_18014A274 @ 0x18014A274 (sub_18014A274.c)
 *     sub_18014A2BC @ 0x18014A2BC (sub_18014A2BC.c)
 *     sub_18014A304 @ 0x18014A304 (sub_18014A304.c)
 * Callees:
 *     sub_18003AD24 @ 0x18003AD24 (sub_18003AD24.c)
 */

void *__fastcall sub_1804E42B0(void *a1, char a2)
{
  sub_18003AD24((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
