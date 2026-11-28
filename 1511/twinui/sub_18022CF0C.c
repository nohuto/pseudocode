/*
 * XREFs of sub_18022CF0C @ 0x18022CF0C
 * Callers:
 *     sub_180499D8C @ 0x180499D8C (sub_180499D8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18022CF0C(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_1805F1050, a2);
}
