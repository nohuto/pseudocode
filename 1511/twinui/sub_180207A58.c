/*
 * XREFs of sub_180207A58 @ 0x180207A58
 * Callers:
 *     sub_180211A94 @ 0x180211A94 (sub_180211A94.c)
 *     sub_180499D8C @ 0x180499D8C (sub_180499D8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180207A58(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_18061FFB0, a2);
}
