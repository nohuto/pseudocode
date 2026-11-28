/*
 * XREFs of sub_1801EC17C @ 0x1801EC17C
 * Callers:
 *     sub_1801ECAE0 @ 0x1801ECAE0 (sub_1801ECAE0.c)
 *     sub_1801ED9C0 @ 0x1801ED9C0 (sub_1801ED9C0.c)
 *     sub_18020BDF8 @ 0x18020BDF8 (sub_18020BDF8.c)
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_18042B3D8 @ 0x18042B3D8 (sub_18042B3D8.c)
 *     sub_1804E9DD0 @ 0x1804E9DD0 (sub_1804E9DD0.c)
 *     sub_180569DF8 @ 0x180569DF8 (sub_180569DF8.c)
 *     sub_18059BB48 @ 0x18059BB48 (sub_18059BB48.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1801EC17C(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_18061F610, a2);
}
