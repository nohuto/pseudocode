/*
 * XREFs of sub_1804B7C9C @ 0x1804B7C9C
 * Callers:
 *     sub_1804B7F68 @ 0x1804B7F68 (sub_1804B7F68.c)
 *     sub_180598040 @ 0x180598040 (sub_180598040.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1804B7C9C(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_18061F250, a2);
}
