/*
 * XREFs of sub_180269DC0 @ 0x180269DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269DC0(__int64 a1, HSTRING *a2)
{
  return WindowsDuplicateString(*(HSTRING *)(a1 + 80), a2);
}
