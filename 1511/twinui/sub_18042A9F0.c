/*
 * XREFs of sub_18042A9F0 @ 0x18042A9F0
 * Callers:
 *     sub_1801695A0 @ 0x1801695A0 (sub_1801695A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HRESULT __fastcall sub_18042A9F0(__int64 a1, IStream *a2)
{
  LPVOID *v2; // rbx

  v2 = (LPVOID *)(a1 + 32);
  sub_180008184((__int64 *)(a1 + 32));
  return CoUnmarshalInterface(a2, &stru_18061F3D8, v2);
}
