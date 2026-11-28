/*
 * XREFs of sub_1805D86BC @ 0x1805D86BC
 * Callers:
 *     sub_1805D7770 @ 0x1805D7770 (sub_1805D7770.c)
 *     sub_1805D7818 @ 0x1805D7818 (sub_1805D7818.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HRESULT __fastcall sub_1805D86BC(__int64 a1, IUnknown *a2)
{
  IAgileReference **v2; // rbx

  v2 = (IAgileReference **)(a1 + 80);
  sub_180008184((__int64 *)(a1 + 80));
  return RoGetAgileReference(AGILEREFERENCE_DEFAULT, (const IID *)&xmmword_18061F6D0, a2, v2);
}
