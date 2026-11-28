/*
 * XREFs of sub_18059B4D4 @ 0x18059B4D4
 * Callers:
 *     sub_18059C204 @ 0x18059C204 (sub_18059C204.c)
 *     sub_18059C890 @ 0x18059C890 (sub_18059C890.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18059B4D4(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_180620010, a2);
}
