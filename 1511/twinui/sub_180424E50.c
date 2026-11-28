/*
 * XREFs of sub_180424E50 @ 0x180424E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180424E50(__int64 a1, HSTRING *a2)
{
  return WindowsDuplicateString(*(HSTRING *)(a1 + 32), a2);
}
