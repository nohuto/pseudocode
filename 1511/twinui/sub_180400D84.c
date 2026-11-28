/*
 * XREFs of sub_180400D84 @ 0x180400D84
 * Callers:
 *     sub_180401260 @ 0x180401260 (sub_180401260.c)
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 *     sub_1804C3518 @ 0x1804C3518 (sub_1804C3518.c)
 *     sub_1804F2F14 @ 0x1804F2F14 (sub_1804F2F14.c)
 *     sub_1804F30FC @ 0x1804F30FC (sub_1804F30FC.c)
 *     sub_1804F32CC @ 0x1804F32CC (sub_1804F32CC.c)
 *     sub_1804F75B0 @ 0x1804F75B0 (sub_1804F75B0.c)
 *     sub_18051A6A8 @ 0x18051A6A8 (sub_18051A6A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180400D84(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_1806200B0, a2);
}
