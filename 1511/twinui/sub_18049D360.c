/*
 * XREFs of sub_18049D360 @ 0x18049D360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 */

__int64 __fastcall sub_18049D360(__int64 a1, IUnknown *a2)
{
  sub_180050ABC((__int64 *)(a1 + 88));
  IUnknown_Set((IUnknown **)(a1 + 80), a2);
  return 0LL;
}
