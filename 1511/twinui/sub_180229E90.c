/*
 * XREFs of sub_180229E90 @ 0x180229E90
 * Callers:
 *     sub_1802275D0 @ 0x1802275D0 (sub_1802275D0.c)
 *     sub_180227BB0 @ 0x180227BB0 (sub_180227BB0.c)
 *     sub_1802288A8 @ 0x1802288A8 (sub_1802288A8.c)
 *     sub_180228B2C @ 0x180228B2C (sub_180228B2C.c)
 *     sub_180228BC8 @ 0x180228BC8 (sub_180228BC8.c)
 *     sub_180229320 @ 0x180229320 (sub_180229320.c)
 *     sub_180229508 @ 0x180229508 (sub_180229508.c)
 *     sub_180229744 @ 0x180229744 (sub_180229744.c)
 *     sub_1802298F0 @ 0x1802298F0 (sub_1802298F0.c)
 *     sub_1804C45E8 @ 0x1804C45E8 (sub_1804C45E8.c)
 *     sub_1804C4798 @ 0x1804C4798 (sub_1804C4798.c)
 *     sub_1804CFED0 @ 0x1804CFED0 (sub_1804CFED0.c)
 *     sub_1804D01B0 @ 0x1804D01B0 (sub_1804D01B0.c)
 *     sub_1804DCF50 @ 0x1804DCF50 (sub_1804DCF50.c)
 *     sub_1804DCFB0 @ 0x1804DCFB0 (sub_1804DCFB0.c)
 *     sub_1804DD050 @ 0x1804DD050 (sub_1804DD050.c)
 *     sub_1804DD360 @ 0x1804DD360 (sub_1804DD360.c)
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 *     sub_1804DDAC4 @ 0x1804DDAC4 (sub_1804DDAC4.c)
 *     sub_1804DDD90 @ 0x1804DDD90 (sub_1804DDD90.c)
 *     sub_18053E0D8 @ 0x18053E0D8 (sub_18053E0D8.c)
 * Callees:
 *     <none>
 */

ULONG sub_180229E90(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
