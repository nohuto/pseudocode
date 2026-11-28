/*
 * XREFs of sub_180215994 @ 0x180215994
 * Callers:
 *     sub_1802160EC @ 0x1802160EC (sub_1802160EC.c)
 *     sub_18045AC3C @ 0x18045AC3C (sub_18045AC3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180215994(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &stru_180620060, a2);
}
