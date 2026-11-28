/*
 * XREFs of sub_18042AF40 @ 0x18042AF40
 * Callers:
 *     sub_1801696B0 @ 0x1801696B0 (sub_1801696B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042AF40(__int64 a1, IStream *a2)
{
  return CoMarshalInterface(a2, &stru_18061F3D8, *(LPUNKNOWN *)(a1 + 32), 0, 0LL, 1u);
}
