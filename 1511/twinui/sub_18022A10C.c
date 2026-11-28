/*
 * XREFs of sub_18022A10C @ 0x18022A10C
 * Callers:
 *     sub_1800ED5A8 @ 0x1800ED5A8 (sub_1800ED5A8.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18022A10C(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_180620140, a2);
}
