/*
 * XREFs of sub_180424EF0 @ 0x180424EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180424EF0(__int64 a1, HSTRING *a2)
{
  return WindowsDuplicateString(*(HSTRING *)(a1 - 8), a2);
}
