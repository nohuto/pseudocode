/*
 * XREFs of sub_180145BF4 @ 0x180145BF4
 * Callers:
 *     sub_1800ED94C @ 0x1800ED94C (sub_1800ED94C.c)
 *     sub_180499D8C @ 0x180499D8C (sub_180499D8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180145BF4(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_18061A6B8, a2);
}
