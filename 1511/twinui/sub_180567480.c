/*
 * XREFs of sub_180567480 @ 0x180567480
 * Callers:
 *     sub_18056762C @ 0x18056762C (sub_18056762C.c)
 * Callees:
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_18056725C @ 0x18056725C (sub_18056725C.c)
 */

HRESULT __fastcall sub_180567480(__int64 a1, const PROPVARIANT *a2)
{
  sub_18056725C((void **)(a1 + 56));
  PropVariantClear((PROPVARIANT *)(a1 + 32));
  return PropVariantCopy((PROPVARIANT *)(a1 + 32), a2);
}
