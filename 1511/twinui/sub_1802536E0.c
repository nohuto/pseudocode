/*
 * XREFs of sub_1802536E0 @ 0x1802536E0
 * Callers:
 *     sub_1802537CC @ 0x1802537CC (sub_1802537CC.c)
 *     sub_180273AA4 @ 0x180273AA4 (sub_180273AA4.c)
 *     sub_180273B88 @ 0x180273B88 (sub_180273B88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802536E0(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_180620670, a2);
}
