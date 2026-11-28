/*
 * XREFs of sub_1802BD768 @ 0x1802BD768
 * Callers:
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_1802C00CC @ 0x1802C00CC (sub_1802C00CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802BD768(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_1806216D8, a2);
}
