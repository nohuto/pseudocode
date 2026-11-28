/*
 * XREFs of sub_1802BD7A4 @ 0x1802BD7A4
 * Callers:
 *     sub_1802C3B48 @ 0x1802C3B48 (sub_1802C3B48.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802BD7A4(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_1806216C8, a2);
}
